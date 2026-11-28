/*
 * XREFs of EncodeRelativePath @ 0x18007597C
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180075748 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     EncodeCommonRelativePath @ 0x1800758AC (EncodeCommonRelativePath.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180455FA0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x18010589B (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180105A1D (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x180112980 (_alloca_probe.c)
 */

__int64 __fastcall EncodeRelativePath(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rsi
  int v9; // edi
  int v10; // r12d
  unsigned int v11; // ebx
  const KNOWNFOLDERID *v12; // r15
  int v13; // esi
  PWSTR ppszPath; // [rsp+20h] [rbp-10B8h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10B0h]
  KNOWNFOLDERID v17; // [rsp+30h] [rbp-10A8h] BYREF
  WCHAR pszFile2[2088]; // [rsp+40h] [rbp-1098h] BYREF

  v5 = a3;
  v16 = a3;
  v9 = 0;
  v10 = -1;
  StringCchCopyW(pszFile2, 0x824uLL, a5);
  v11 = 0;
  do
  {
    if ( v11 >= a4 )
      break;
    ppszPath = 0LL;
    v12 = (const KNOWNFOLDERID *)(v5 + 16LL * v11);
    if ( SHGetKnownFolderPath(v12, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v13 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      if ( v13 && v13 == lstrlenW_0(ppszPath) )
      {
        v10 = v13;
        v9 = 1;
        v17 = *v12;
      }
      CoTaskMemFree(ppszPath);
      v5 = v16;
    }
    ++v11;
  }
  while ( !v9 );
  if ( !v9 )
    return StringCchCopyW(a1, a2, pszFile2);
  SHStringFromGUIDW(&v17, a1, (unsigned int)a2);
  return StringCchCatW(a1, a2, &pszFile2[v10]);
}
