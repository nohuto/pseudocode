/*
 * XREFs of GetFileVersionInfoSizeExW @ 0x180025950
 * Callers:
 *     GetFileVersionInfoSizeW @ 0x180024C00 (GetFileVersionInfoSizeW.c)
 *     GetFileVersionInfoSizeA @ 0x180076FE0 (GetFileVersionInfoSizeA.c)
 *     GetFileVersionInfoSizeExA @ 0x180081820 (GetFileVersionInfoSizeExA.c)
 * Callees:
 *     FindVersionResourceSafe @ 0x180025198 (FindVersionResourceSafe.c)
 *     SetErrorMode @ 0x180025AC0 (SetErrorMode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     LoadLibraryExW @ 0x18003D340 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 *     _ExtractVersionResource16W @ 0x18004934C (_ExtractVersionResource16W.c)
 *     FilterCorruptedModuleException @ 0x1800AB294 (FilterCorruptedModuleException.c)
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
  unsigned int v13; // esi
  unsigned int v14; // esi
  unsigned int v15; // ecx
  DWORD dwErrCode; // [rsp+20h] [rbp-38h]
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+20h] BYREF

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
    VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(v4 & 1, (__int64)Library, &v17);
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
    v13 = ExtractVersionResource16W(lpwstrFilename, &hMem);
    if ( v13 )
    {
      if ( v13 < 0x48 || (v15 = *(unsigned __int16 *)hMem, v15 > v13) || (unsigned __int16)v15 > 0x8000u )
      {
        v12 = 13;
        v13 = 0;
      }
    }
    else
    {
      v12 = 1812;
    }
    LocalFree(hMem);
    SetLastError_0(v12);
    v14 = (v13 + 3) & 0xFFFFFFFC;
    if ( v14 )
      return 3 * v14;
    return v5;
  }
  return 0;
}
