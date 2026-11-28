/*
 * XREFs of GetFileVersionInfoExW @ 0x180025700
 * Callers:
 *     GetFileVersionInfoW @ 0x180024BD0 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x180081770 (GetFileVersionInfoExA.c)
 *     GetFileVersionInfoA @ 0x180082CC0 (GetFileVersionInfoA.c)
 * Callees:
 *     MergeLNFixedVerInfo @ 0x180025000 (MergeLNFixedVerInfo.c)
 *     FindVersionResourceSafe @ 0x180025198 (FindVersionResourceSafe.c)
 *     SetErrorMode @ 0x180025AC0 (SetErrorMode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     LoadLibraryExW @ 0x18003D340 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     _ExtractVersionResource16W @ 0x18004934C (_ExtractVersionResource16W.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180073144 (IsFileOwnedByTrustedInstaller.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     FilterCorruptedModuleException @ 0x1800AB294 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r13
  UINT v8; // ebx
  HMODULE Library; // r14
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v11; // ecx
  unsigned __int64 v12; // rbx
  _DWORD *v13; // rdi
  BOOL v14; // ebx
  int v15; // esi
  int v16; // esi
  DWORD v18; // ecx
  unsigned int VersionResource16W; // eax
  HLOCAL v20; // r14
  unsigned int v21; // r8d
  unsigned int v22; // edi
  _WORD *v23; // rbx
  __int64 v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  HLOCAL hMem[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v27; // [rsp+98h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  HIDWORD(v25) = 0;
  if ( dwLen < 0x48 )
  {
    v18 = 122;
LABEL_35:
    SetLastError_0(v18);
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
      HIDWORD(v24) = 122;
      v14 = 0;
      goto LABEL_32;
    }
    v27 = 0;
    v24 = 1LL;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, (__int64)Library, &v27);
    hMem[1] = VersionResourceSafe;
    if ( VersionResourceSafe )
    {
      if ( v27 >= 0x5C )
      {
        v11 = *VersionResourceSafe;
        if ( v11 <= v27 && (unsigned __int16)v11 <= 0x8000u )
        {
          v12 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
          if ( v11 < (unsigned int)v12 )
            LODWORD(v12) = *VersionResourceSafe;
          v13 = lpData;
          memcpy_0(lpData, VersionResourceSafe, (unsigned int)v12);
          LODWORD(v25) = (v12 + 3) & 0xFFFFFFFC;
          *(_DWORD *)((char *)v13 + (unsigned int)v25) = 1479689542;
          *(_WORD *)v13 = (v12 + 3) & 0xFFFC;
          if ( (v7 & 3) != 3 )
            goto LABEL_13;
          if ( (unsigned int)v5 >= 0x60 )
          {
            MergeLNFixedVerInfo((__int64)Library, (__int64)v13);
LABEL_13:
            v14 = 1;
            LODWORD(v24) = 1;
            v15 = 0;
            if ( qword_18021A5A8 || (qword_18021A5A8 = SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL, v24, v25)) != 0 )
              v15 = _guard_dispatch_icall_fptr();
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 == 1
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
          HIDWORD(v24) = 13;
          v14 = 0;
LABEL_32:
          FreeLibrary(Library);
          SetLastError_0(HIDWORD(v24));
          return v14;
        }
      }
      HIDWORD(v24) = 13;
    }
    else
    {
      HIDWORD(v24) = 1813;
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
    v18 = 1812;
    goto LABEL_35;
  }
  if ( VersionResource16W < 0x48
    || (v20 = hMem[0], v21 = *(unsigned __int16 *)hMem[0], v21 > VersionResource16W)
    || (unsigned __int16)v21 > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(hMem[0]);
    return 0;
  }
  v22 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( v21 < v22 )
    v22 = *(unsigned __int16 *)hMem[0];
  v23 = lpData;
  memcpy_0(lpData, hMem[0], v22);
  *v23 = (v22 + 3) & 0xFFFC;
  LocalFree(v20);
  SetLastError_0(0);
  return 1;
}
