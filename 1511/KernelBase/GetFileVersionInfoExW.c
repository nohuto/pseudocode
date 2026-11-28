/*
 * XREFs of GetFileVersionInfoExW @ 0x18000BF80
 * Callers:
 *     GetFileVersionInfoW @ 0x18000B9D0 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x1800729F0 (GetFileVersionInfoExA.c)
 * Callees:
 *     MergeLNFixedVerInfo @ 0x18000BA18 (MergeLNFixedVerInfo.c)
 *     SetErrorMode @ 0x18000C340 (SetErrorMode.c)
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x18000CBA8 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     LoadLibraryExW @ 0x18001C610 (LoadLibraryExW.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     _ExtractVersionResource16W @ 0x180044444 (_ExtractVersionResource16W.c)
 *     IsFileOwnedByTrustedInstaller @ 0x18006DBAC (IsFileOwnedByTrustedInstaller.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     FilterCorruptedModuleException @ 0x18009B278 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r14
  UINT v8; // ebx
  HMODULE Library; // r15
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v11; // ecx
  unsigned __int64 v12; // rbx
  _DWORD *v13; // rdi
  BOOL v14; // ebx
  int v15; // esi
  __int64 (*v16)(void); // r14
  int v17; // esi
  DWORD v19; // ecx
  unsigned int VersionResource16W; // eax
  HLOCAL v21; // r14
  unsigned int v22; // r8d
  unsigned int v23; // edi
  _WORD *v24; // rbx
  __int64 v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  HLOCAL hMem[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v28; // [rsp+98h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  HIDWORD(v26) = 0;
  if ( dwLen < 0x48 )
  {
    v19 = 122;
LABEL_35:
    SetLastError_0(v19);
    return 0;
  }
  v8 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  hMem[2] = Library;
  SetErrorMode(v8);
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      HIDWORD(v25) = 122;
      v14 = 0;
      goto LABEL_32;
    }
    v28 = 0;
    v25 = 1LL;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, Library, &v28);
    hMem[1] = VersionResourceSafe;
    if ( VersionResourceSafe )
    {
      if ( v28 >= 0x5C )
      {
        v11 = *VersionResourceSafe;
        if ( v11 <= v28 && (unsigned __int16)v11 <= 0x8000u )
        {
          v12 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
          if ( v11 < (unsigned int)v12 )
            LODWORD(v12) = *VersionResourceSafe;
          v13 = lpData;
          memcpy_0(lpData, VersionResourceSafe, (unsigned int)v12);
          LODWORD(v26) = (v12 + 3) & 0xFFFFFFFC;
          *(_DWORD *)((char *)v13 + (unsigned int)v26) = 1479689542;
          *(_WORD *)v13 = (v12 + 3) & 0xFFFC;
          if ( (v7 & 3) != 3 )
            goto LABEL_13;
          if ( (unsigned int)v5 >= 0x60 )
          {
            MergeLNFixedVerInfo((__int64)Library, (__int64)v13);
LABEL_13:
            v14 = 1;
            LODWORD(v25) = 1;
            v15 = 0;
            v16 = (__int64 (*)(void))qword_1801C23E8;
            if ( qword_1801C23E8
              || (v16 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL, v25, v26),
                  (qword_1801C23E8 = (__int64)v16) != 0) )
            {
              _guard_check_icall_fptr();
              v15 = v16();
            }
            v17 = v15 - 1;
            if ( v17 )
            {
              if ( v17 == 1
                && *((_WORD *)v13 + 25) == 10
                && !*((_WORD *)v13 + 24)
                && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
              {
                v13[12] = 393219;
              }
            }
            else if ( *((_WORD *)v13 + 25) == 10
                   && !*((_WORD *)v13 + 24)
                   && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
            {
              v13[12] = 393218;
            }
            goto LABEL_32;
          }
          HIDWORD(v25) = 13;
          v14 = 0;
LABEL_32:
          FreeLibrary(Library);
          SetLastError_0(HIDWORD(v25));
          return v14;
        }
      }
      HIDWORD(v25) = 13;
    }
    else
    {
      HIDWORD(v25) = 1813;
    }
    v14 = 0;
    goto LABEL_32;
  }
  if ( GetLastError() == 2 )
    return 0;
  hMem[0] = 0LL;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename, hMem);
  if ( !VersionResource16W )
  {
    v19 = 1812;
    goto LABEL_35;
  }
  if ( VersionResource16W < 0x48
    || (v21 = hMem[0], v22 = *(unsigned __int16 *)hMem[0], v22 > VersionResource16W)
    || (unsigned __int16)v22 > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(hMem[0]);
    return 0;
  }
  v23 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( v22 < v23 )
    v23 = *(unsigned __int16 *)hMem[0];
  v24 = lpData;
  memcpy_0(lpData, hMem[0], v23);
  *v24 = (v23 + 3) & 0xFFFC;
  LocalFree(v21);
  SetLastError_0(0);
  return 1;
}
