/*
 * XREFs of RegCopyTreeW @ 0x18007F2E0
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     DuplicateKey @ 0x18007EE84 (DuplicateKey.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

LSTATUS __stdcall RegCopyTreeW(HKEY hKeySrc, LPCWSTR lpSubKey, HKEY hKeyDest)
{
  int v6; // r13d
  HKEY *Heap; // rax
  HKEY *v8; // rdi
  LSTATUS v9; // esi
  LSTATUS v10; // ebp
  __int64 v11; // r14
  HKEY *v12; // rbx
  int v13; // r15d
  DWORD v14; // edx
  HKEY v15; // rcx
  LSTATUS v16; // eax
  __int64 v18; // rbx
  HKEY *v19; // rsi
  LPWSTR lpName; // [rsp+40h] [rbp-38h]
  DWORD cchName; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v8 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x3000uLL);
    lpName = (LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
    v9 = 8;
    if ( !lpName )
    {
LABEL_17:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      return v9;
    }
    v8[1] = hKeyDest;
    if ( lpSubKey && *lpSubKey )
    {
      v10 = RegOpenKeyExInternalW(hKeySrc, lpSubKey, 8u, 0x2000000u, v8, 0LL);
      if ( v10 )
      {
LABEL_13:
        if ( lpSubKey )
        {
          if ( *lpSubKey )
            RegCloseKey(*v8);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpName);
        v9 = v10;
        goto LABEL_17;
      }
    }
    else
    {
      *v8 = hKeySrc;
    }
    v10 = DuplicateKey(*v8, hKeyDest, 0LL, 0LL, 0LL);
    if ( !v10 )
    {
      v11 = 0LL;
      v12 = v8;
      v13 = 1;
      while ( 1 )
      {
        v14 = *((_DWORD *)v12 + 4);
        v15 = *v12;
        *((_DWORD *)v12 + 4) = v14 + 1;
        cchName = 256;
        v16 = RegEnumKeyExW(v15, v14, lpName, &cchName, 0LL, 0LL, 0LL, 0LL);
        v10 = v16;
        if ( v16 == 259 )
        {
          if ( v11 > 0 )
          {
            RegCloseKey(*v12);
            RegCloseKey(v12[1]);
            *v12 = 0LL;
            v12[1] = 0LL;
            *((_DWORD *)v12 + 4) = 0;
          }
          --v6;
          --v13;
          --v11;
          v10 = 0;
          v12 -= 3;
        }
        else
        {
          if ( v16 )
            break;
          if ( v13 >= 512 )
          {
            v10 = 8;
            break;
          }
          lpName[cchName] = 0;
          v10 = DuplicateKey(*v12, v12[1], lpName, (HANDLE *)&v8[3 * v13], &v8[3 * v13 + 1]);
          if ( v10 )
            break;
          ++v6;
          ++v13;
          ++v11;
          v12 += 3;
        }
        if ( v11 < 0 )
          goto LABEL_13;
      }
    }
    v18 = v6;
    if ( v6 > 0 )
    {
      v19 = &v8[3 * v6];
      do
      {
        RegCloseKey(*v19);
        RegCloseKey(v19[1]);
        --v18;
        v19 -= 3;
      }
      while ( v18 > 0 );
    }
    goto LABEL_13;
  }
  return 8;
}
