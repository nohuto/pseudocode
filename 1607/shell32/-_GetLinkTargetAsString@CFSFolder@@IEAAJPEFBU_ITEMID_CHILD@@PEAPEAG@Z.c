/*
 * XREFs of ?_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18043FDBC
 * Callers:
 *     ?_GetLinkTarget@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043FD50 (-_GetLinkTarget@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetLinkTargetExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043FEC0 (-_GetLinkTargetExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043C5E0 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLinkTargetAsString(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int IDList; // ebx
  LPVOID pv; // [rsp+40h] [rbp-248h] BYREF
  struct IShellLinkW *v7; // [rsp+48h] [rbp-240h] BYREF
  const struct _ITEMID_CHILD *v8; // [rsp+50h] [rbp-238h] BYREF
  WCHAR psz[264]; // [rsp+60h] [rbp-228h] BYREF

  *a3 = 0LL;
  v8 = a2;
  IDList = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)this + 6) + 80LL))(
             (char *)this + 48,
             0LL,
             1LL,
             &v8,
             &GUID_000214f9_0000_0000_c000_000000000046,
             0LL,
             &v7);
  if ( IDList >= 0 )
  {
    IDList = LinkGetIDList(v7, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList >= 0 )
    {
      IDList = SHGetNameAndFlagsW((LPCITEMIDLIST)pv, 0xC000u, psz, 0x104u, 0LL);
      if ( IDList >= 0 )
        IDList = SHStrDupW(psz, a3);
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)IDList;
}
