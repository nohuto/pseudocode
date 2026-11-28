/*
 * XREFs of ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x18021A680
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18021A3EC (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     CreateLinkToPidl @ 0x1801FAC68 (CreateLinkToPidl.c)
 *     SHSetLocalizedName @ 0x1801FBC00 (SHSetLocalizedName.c)
 */

__int64 __fastcall CreateLinkAndOrderItem(
        struct IShellFolder *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        ITEMIDLIST *a4,
        const unsigned __int16 *a5,
        int idsRes)
{
  int LinkToPidl; // ebx
  LPVOID pv[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  LinkToPidl = CreateLinkToPidl(a4, a2, a3, (ITEMIDLIST *)pv, 16);
  if ( LinkToPidl >= 0 )
  {
    LinkToPidl = SHGetNameAndFlagsW((LPCITEMIDLIST)pv[0], 0x8000u, pszPath, 260, 0LL);
    if ( LinkToPidl >= 0 )
      SHSetLocalizedName(pszPath, L"shell32.dll", idsRes);
    CoTaskMemFree(pv[0]);
  }
  return (unsigned int)LinkToPidl;
}
