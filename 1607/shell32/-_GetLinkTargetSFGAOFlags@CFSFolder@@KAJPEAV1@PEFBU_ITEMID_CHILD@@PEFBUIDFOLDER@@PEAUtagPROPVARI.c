/*
 * XREFs of ?_GetLinkTargetSFGAOFlags@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043FF40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043C5E0 (-LinkGetIDList@@YAJPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetLinkTargetSFGAOFlags(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int IDList; // ebx
  struct IBindCtx *v6; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  struct IShellLinkW *v9; // [rsp+48h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+50h] [rbp-18h] BYREF

  v10 = a2;
  IDList = (*(__int64 (__fastcall **)(char *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IShellLinkW **))(*((_QWORD *)a1 + 6) + 80LL))(
             (char *)a1 + 48,
             0LL,
             1LL,
             &v10,
             &GUID_000214f9_0000_0000_c000_000000000046,
             0LL,
             &v9);
  if ( IDList >= 0 )
  {
    IDList = LinkGetIDList(v9, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( IDList >= 0 )
    {
      a4->lVal = SHGetAttributesWithBindCtx(0LL, (const struct _ITEMIDLIST_RELATIVE *)pv, v6, 2130427903);
      a4->vt = 19;
      IDList = 0;
      CoTaskMemFree(pv);
    }
    ((void (__fastcall *)(struct IShellLinkW *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)IDList;
}
