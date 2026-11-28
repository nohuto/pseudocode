/*
 * XREFs of BindToGetFolderAndPidl @ 0x1804F76C8
 * Callers:
 *     ?CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18059E128 (-CreateAllProgramsFolder@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStartMenuItemDontFree@CCachedAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A0CF0 (-GetStartMenuItemDontFree@CCachedAppEntry@@UEAA-AU_tagSTARTMENUITEM@@XZ.c)
 * Callees:
 *     SHILCreateFromPath @ 0x1800D7230 (SHILCreateFromPath.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall BindToGetFolderAndPidl(__int64 a1, __int64 a2, LPITEMIDLIST *a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST v5; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-88h] BYREF
  WCHAR pszPath[9]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v9[78]; // [rsp+42h] [rbp-66h] BYREF

  *a3 = 0LL;
  wcscpy(pszPath, L"shell:::");
  memset_0(v9, 0, 0x4CuLL);
  StringFromGUID2(&CLSID_StartMenuAllProgramsFolder, &pszPath[8], 39);
  v4 = SHILCreateFromPath(pszPath, &ppidl, 0LL);
  if ( v4 >= 0 )
  {
    v5 = ppidl;
    ppidl = 0LL;
    *a3 = v5;
    CoTaskMemFree(0LL);
  }
  return (unsigned int)v4;
}
