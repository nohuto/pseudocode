/*
 * XREFs of GetFileVersionInfoExW @ 0x180025080
 * Callers:
 *     GetFileVersionInfoW @ 0x1800248A0 (GetFileVersionInfoW.c)
 *     GetFileVersionInfoExA @ 0x18007EC30 (GetFileVersionInfoExA.c)
 *     GetFileVersionInfoA @ 0x1800812F0 (GetFileVersionInfoA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x18000832C (_ExtractVersionResource16W.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     IsFileOwnedByTrustedInstaller @ 0x180022614 (IsFileOwnedByTrustedInstaller.c)
 *     MergeLNFixedVerInfo @ 0x180024DDC (MergeLNFixedVerInfo.c)
 *     SetErrorMode @ 0x180025910 (SetErrorMode.c)
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x180026D80 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     FilterCorruptedModuleException @ 0x1800ACAB8 (FilterCorruptedModuleException.c)
 */

BOOL __stdcall GetFileVersionInfoExW(DWORD dwFlags, LPCWSTR lpwstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  __int64 v5; // rsi
  char v7; // r12
  HMODULE Library; // r14
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v10; // ebx
  _DWORD *v11; // rdi
  BOOL v12; // ebx
  int v13; // esi
  int v14; // esi
  DWORD v16; // ecx
  unsigned int VersionResource16W; // eax
  unsigned int v18; // edi
  _WORD *v19; // rbx
  DWORD dwErrCode; // [rsp+20h] [rbp-48h]
  UINT v21; // [rsp+28h] [rbp-40h]
  unsigned int v22; // [rsp+88h] [rbp+20h] BYREF

  v5 = dwLen;
  v7 = dwFlags;
  if ( dwLen < 0x48 )
  {
    v16 = 122;
LABEL_35:
    SetLastError_0(v16);
    return 0;
  }
  v21 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v21);
  if ( Library )
  {
    if ( (unsigned int)v5 < 0x5C )
    {
      dwErrCode = 122;
      v12 = 0;
      goto LABEL_32;
    }
    v22 = 0;
    dwErrCode = 0;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v7 & 1, Library, &v22);
    if ( VersionResourceSafe )
    {
      if ( v22 >= 0x5C )
      {
        v10 = *VersionResourceSafe;
        if ( v10 <= v22 && (unsigned __int16)v10 <= 0x8000u )
        {
          if ( v10 >= (((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC) )
            v10 = ((unsigned __int64)(v5 - 4) >> 1) & 0xFFFFFFFC;
          v11 = lpData;
          memcpy_0(lpData, VersionResourceSafe, v10);
          *(_DWORD *)((char *)v11 + ((v10 + 3) & 0xFFFFFFFC)) = 1479689542;
          *(_WORD *)v11 = (v10 + 3) & 0xFFFC;
          if ( (v7 & 3) != 3 )
            goto LABEL_13;
          if ( (unsigned int)v5 >= 0x60 )
          {
            MergeLNFixedVerInfo((__int64)Library, (__int64)v11);
LABEL_13:
            v12 = 1;
            v13 = 0;
            if ( qword_1802337E8 || (qword_1802337E8 = SbSelectProcedure(2880154539LL, 0LL, "kLsE", 0LL)) != 0 )
              v13 = _guard_dispatch_icall_fptr();
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 == 1
                && *((_WORD *)v11 + 25) == 10
                && !*((_WORD *)v11 + 24)
                && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
              {
                v11[12] = 393219;
              }
            }
            else if ( *((_WORD *)v11 + 25) == 10
                   && !*((_WORD *)v11 + 24)
                   && (unsigned int)IsFileOwnedByTrustedInstaller(lpwstrFilename) == 1 )
            {
              v11[12] = 393218;
            }
            goto LABEL_32;
          }
          dwErrCode = 13;
          v12 = 0;
LABEL_32:
          FreeLibrary(Library);
          SetLastError_0(dwErrCode);
          return v12;
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v12 = 0;
    goto LABEL_32;
  }
  if ( GetLastError() == 2 )
    return 0;
  VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
  if ( !VersionResource16W )
  {
    v16 = 1812;
    goto LABEL_35;
  }
  if ( VersionResource16W < 0x48 || MEMORY[0] > VersionResource16W || MEMORY[0] > 0x8000u )
  {
    SetLastError_0(0xDu);
    LocalFree(0LL);
    return 0;
  }
  v18 = ((unsigned int)v5 / 3) & 0xFFFFFFFC;
  if ( MEMORY[0] < v18 )
    v18 = MEMORY[0];
  v19 = lpData;
  memcpy_0(lpData, 0LL, v18);
  *v19 = (v18 + 3) & 0xFFFC;
  LocalFree(0LL);
  SetLastError_0(0);
  return 1;
}
