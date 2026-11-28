/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x180025740
 * Callers:
 *     GetFileVersionInfoSizeA @ 0x180021F60 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeW @ 0x1800248D0 (GetFileVersionInfoSizeW.c)
 *     GetFileVersionInfoSizeExA @ 0x18007ECC0 (GetFileVersionInfoSizeExA.c)
 * Callees:
 *     _ExtractVersionResource16W @ 0x18000832C (_ExtractVersionResource16W.c)
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetErrorMode @ 0x180025910 (SetErrorMode.c)
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 *     FindVersionResourceSafe @ 0x180026D80 (FindVersionResourceSafe.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     LoadLibraryExW @ 0x180042B80 (LoadLibraryExW.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     FilterCorruptedModuleException @ 0x1800ACAB8 (FilterCorruptedModuleException.c)
 */

DWORD __stdcall GetFileVersionInfoSizeExW(DWORD dwFlags, LPCWSTR lpwstrFilename, LPDWORD lpdwHandle)
{
  char v4; // r14
  DWORD v5; // edi
  UINT v6; // ebx
  HMODULE Library; // rsi
  unsigned __int16 *VersionResourceSafe; // rax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  DWORD v12; // ebx
  unsigned int VersionResource16W; // esi
  unsigned int v14; // esi
  unsigned int v15; // ecx
  DWORD dwErrCode; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+20h]

  v4 = dwFlags;
  v5 = 0;
  if ( lpdwHandle )
    *lpdwHandle = 0;
  v6 = SetErrorMode(1u);
  Library = LoadLibraryExW(lpwstrFilename, 0LL, 0x22u);
  SetErrorMode(v6);
  if ( Library )
  {
    v17 = 0;
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, Library, &v17);
    if ( VersionResourceSafe )
    {
      if ( v17 >= 0x5C )
      {
        v9 = *VersionResourceSafe;
        if ( v9 <= v17 && (unsigned __int16)v9 <= 0x8000u )
        {
          v10 = (v9 + 3) & 0xFFFFFFFC;
          v17 = v10;
          if ( *((_DWORD *)VersionResourceSafe + 10) == -17890115 )
          {
            dwErrCode = 0;
            goto LABEL_13;
          }
        }
      }
      dwErrCode = 13;
    }
    else
    {
      dwErrCode = 1813;
    }
    v10 = 0;
    v17 = 0;
LABEL_13:
    FreeLibrary(Library);
    SetLastError_0(dwErrCode);
    if ( v10 )
      return 2 * v10 + 4;
    return v5;
  }
  if ( GetLastError() != 2 )
  {
    hMem = 0LL;
    v12 = 0;
    VersionResource16W = ExtractVersionResource16W(lpwstrFilename);
    if ( VersionResource16W )
    {
      if ( VersionResource16W < 0x48
        || (v15 = *(unsigned __int16 *)hMem, v15 > VersionResource16W)
        || (unsigned __int16)v15 > 0x8000u )
      {
        v12 = 13;
        VersionResource16W = 0;
      }
    }
    else
    {
      v12 = 1812;
    }
    LocalFree(hMem);
    SetLastError_0(v12);
    v14 = (VersionResource16W + 3) & 0xFFFFFFFC;
    if ( v14 )
      return 3 * v14;
    return v5;
  }
  return 0;
}
