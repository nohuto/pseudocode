/*
 * XREFs of EncodeRelativePath @ 0x18007F230
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180012788 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     EncodeCommonRelativePath @ 0x18007F1AC (EncodeCommonRelativePath.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804535F0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x180109F9C (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x18010A120 (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall EncodeRelativePath(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  int v5; // r13d
  int v6; // esi
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  WCHAR v9; // ax
  __int64 v10; // r15
  WCHAR *v11; // rax
  unsigned int v12; // ebx
  int v14; // edi
  unsigned __int16 *v15; // r14
  unsigned __int64 v16; // r15
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v20; // [rsp+30h] [rbp-D0h]
  __int128 v21; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszFile2[2088]; // [rsp+50h] [rbp-B0h] BYREF

  *(_QWORD *)&v21 = a3;
  v5 = -1;
  v20 = a2;
  v19 = a1;
  v6 = 0;
  v7 = pszFile2;
  v8 = 2084LL;
  do
  {
    if ( v8 == -2147481562 )
      break;
    v9 = *(WCHAR *)((char *)v7 + a5 - (_QWORD)pszFile2);
    if ( !v9 )
      break;
    *v7++ = v9;
    --v8;
  }
  while ( v8 );
  v10 = v21;
  v11 = v7 - 1;
  v12 = 0;
  if ( v8 )
    v11 = v7;
  *v11 = 0;
  do
  {
    if ( v12 >= a4 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)(v10 + 16LL * v12), 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v14 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
      if ( v14 && v14 == lstrlenW_0(ppszPath) )
      {
        v5 = v14;
        v6 = 1;
        v21 = *(_OWORD *)(v10 + 16LL * v12);
      }
      CoTaskMemFree(ppszPath);
    }
    ++v12;
  }
  while ( !v6 );
  v15 = v19;
  v16 = v20;
  if ( !v6 )
    return StringCchCopyW((char *)v19, v20, (char *)pszFile2);
  SHStringFromGUIDW(&v21, v19, (unsigned int)v20);
  return StringCchCatW(v15, v16, &pszFile2[v5]);
}
