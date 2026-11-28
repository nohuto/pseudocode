/*
 * XREFs of RegCopyTreeW @ 0x1800B5060
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18001EAF0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     DuplicateKey @ 0x1800B4A50 (DuplicateKey.c)
 */

LSTATUS __stdcall RegCopyTreeW(HKEY hKeySrc, LPCWSTR lpSubKey, HKEY hKeyDest)
{
  int v6; // r13d
  HKEY *Heap; // rax
  HKEY *v8; // rdi
  LSTATUS v10; // esi
  LSTATUS v11; // ebp
  __int64 v12; // r14
  HKEY *v13; // rbx
  int v14; // r15d
  DWORD v15; // edx
  HKEY v16; // rcx
  LSTATUS v17; // eax
  __int64 v18; // rbx
  HKEY *v19; // rsi
  LPWSTR lpName; // [rsp+40h] [rbp-38h]
  DWORD cchName; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v8 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  lpName = (LPWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  v10 = 8;
  if ( lpName )
  {
    v8[1] = hKeyDest;
    if ( lpSubKey && *lpSubKey )
    {
      v11 = RegOpenKeyExInternalW(hKeySrc, lpSubKey, 8u, 0x2000000u, v8, 0LL);
      if ( v11 )
      {
LABEL_25:
        if ( lpSubKey )
        {
          if ( *lpSubKey )
            RegCloseKey(*v8);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpName);
        v10 = v11;
        goto LABEL_29;
      }
    }
    else
    {
      *v8 = hKeySrc;
    }
    v11 = DuplicateKey(*v8, hKeyDest, 0LL, 0LL, 0LL);
    if ( !v11 )
    {
      v12 = 0LL;
      v13 = v8;
      v14 = 1;
      while ( 1 )
      {
        v15 = *((_DWORD *)v13 + 4);
        v16 = *v13;
        *((_DWORD *)v13 + 4) = v15 + 1;
        cchName = 256;
        v17 = RegEnumKeyExW(v16, v15, lpName, &cchName, 0LL, 0LL, 0LL, 0LL);
        v11 = v17;
        if ( v17 == 259 )
        {
          if ( v12 > 0 )
          {
            RegCloseKey(*v13);
            RegCloseKey(v13[1]);
            *v13 = 0LL;
            v13[1] = 0LL;
            *((_DWORD *)v13 + 4) = 0;
          }
          --v6;
          --v14;
          --v12;
          v11 = 0;
          v13 -= 3;
        }
        else
        {
          if ( v17 )
            break;
          if ( v14 >= 512 )
          {
            v11 = 8;
            break;
          }
          lpName[cchName] = 0;
          v11 = DuplicateKey(*v13, v13[1], lpName, &v8[3 * v14], &v8[3 * v14 + 1]);
          if ( v11 )
            break;
          ++v6;
          ++v14;
          ++v12;
          v13 += 3;
        }
        if ( v12 < 0 )
          goto LABEL_25;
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
    goto LABEL_25;
  }
LABEL_29:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return v10;
}
