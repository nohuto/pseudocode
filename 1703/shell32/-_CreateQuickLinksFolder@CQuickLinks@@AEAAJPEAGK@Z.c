/*
 * XREFs of ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z @ 0x1804957B0
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180495390 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x1804958C0 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x180495A70 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x1804959CC (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 */

HRESULT __fastcall CQuickLinks::_CreateQuickLinksFolder(CQuickLinks *this, char *a2)
{
  CQuickLinks *v3; // rcx
  __int64 v4; // rdi
  HRESULT result; // eax
  int v6; // edx
  signed __int64 v7; // rcx
  unsigned __int16 v8; // ax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszSubDir[264]; // [rsp+240h] [rbp-228h] BYREF

  v4 = 260LL;
  if ( SHRegGetBoolValueFromHKCUHKLM(L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"ShowTaskFolder", 0) )
  {
    v6 = 0;
    v7 = (char *)L"::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}" - a2;
    while ( v4 != -2147483386 )
    {
      v8 = *(_WORD *)&a2[v7];
      if ( !v8 )
        break;
      *(_WORD *)a2 = v8;
      a2 += 2;
      if ( !--v4 )
      {
        a2 -= 2;
        v6 = -2147024774;
        break;
      }
    }
    *(_WORD *)a2 = 0;
    return v6;
  }
  else
  {
    CQuickLinks::_GetLocalizedLinksFolder(v3, pszSubDir, 0x104u);
    memset_0(pszPath, 0, 0x208uLL);
    result = SHGetFolderPathAndSubDirW(0LL, 32774, 0LL, 0, pszSubDir, pszPath);
    if ( result >= 0 )
      return StringCchCopyW(a2, 260LL, (char *)pszPath);
  }
  return result;
}
