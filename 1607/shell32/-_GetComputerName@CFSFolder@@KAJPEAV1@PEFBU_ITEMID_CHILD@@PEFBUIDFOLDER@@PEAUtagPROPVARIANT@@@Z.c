/*
 * XREFs of ?_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043C5E0 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18043EC58 (-_GetComputerNameFromPath@CFSFolder@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetComputerName(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int IDList; // ebx
  CFSFolder *v7; // rcx
  int ComputerNameFromPath; // eax
  CFSFolder *v9; // rcx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  struct IShellLinkW *v12; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMID_CHILD *v13; // [rsp+50h] [rbp-B0h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v16[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v13 = a2;
  if ( (*(int (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)this + 6) + 80LL))(
         (char *)this + 48,
         0LL,
         1LL,
         &v13,
         &GUID_000214f9_0000_0000_c000_000000000046,
         0LL,
         &v12) >= 0 )
  {
    IDList = LinkGetIDList(v12, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList < 0 )
    {
LABEL_11:
      ((void (__fastcall *)(struct IShellLinkW *))v12->lpVtbl->Release)(v12);
      goto LABEL_14;
    }
    if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0x8000u, pszPath, 0x104u, 0LL) >= 0 )
    {
      if ( !PathIsURLW(pszPath) )
      {
        ComputerNameFromPath = CFSFolder::_GetComputerNameFromPath(v7, pszPath, a4);
        goto LABEL_8;
      }
      v16[0] = 0;
      memset_0(&UrlComponents.lpszScheme, 0, 0x60uLL);
      UrlComponents.dwStructSize = 104;
      UrlComponents.lpszHostName = v16;
      UrlComponents.dwHostNameLength = 257;
      if ( InternetCrackUrlW(pszPath, 0, 0x10000000u, &UrlComponents) )
      {
        ComputerNameFromPath = InitPropVariantFromStringEx(v16, 8LL, a4);
LABEL_8:
        IDList = ComputerNameFromPath;
LABEL_10:
        CoTaskMemFree(pv);
        goto LABEL_11;
      }
    }
    IDList = -2147467259;
    goto LABEL_10;
  }
  if ( (int)CFSFolder::_GetPath(this, pszPath) < 0 )
    return (unsigned int)InitPropVariantFromResource(g_hinst, 0x3107u, a4);
  IDList = CFSFolder::_GetComputerNameFromPath(v9, pszPath, a4);
LABEL_14:
  if ( IDList < 0 )
    return (unsigned int)InitPropVariantFromResource(g_hinst, 0x3107u, a4);
  return (unsigned int)IDList;
}
