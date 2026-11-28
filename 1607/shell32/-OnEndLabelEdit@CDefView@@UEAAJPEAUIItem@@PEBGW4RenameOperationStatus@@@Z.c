/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18015C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180045708 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E103C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180159778 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015C114 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18015C62C (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802895DC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 */

__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, __int64 a4)
{
  BOOL v4; // esi
  int v5; // r12d
  int v9; // edi
  bool v10; // zf
  void *v11; // rcx
  const ITEMIDLIST *v13; // rcx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  *(_DWORD *)(a1 + 472) &= ~0x20u;
  v4 = 0;
  pv = 0LL;
  v5 = a4;
  v9 = 0;
  if ( a3 && *a3 )
  {
    v10 = (*(_DWORD *)(a1 + 472) & 0x100000) == 0;
    ppvOut = 0LL;
    if ( !v10 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppvOut);
      v4 = IUnknown_QueryService(
             *(IUnknown **)(a1 + 224),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0;
    }
    v9 = CDefView::_ExecuteRename((IUnknown **)(a1 - 328), a2, a3, a4, (struct _ITEMID_CHILD **)&pv);
    if ( v9 >= 0 && pv )
    {
      if ( v4 )
      {
        v13 = *(const ITEMIDLIST **)(a1 + 392);
        v15 = 0LL;
        if ( (int)SHILCombine(v13, (const ITEMIDLIST *)pv, &v15) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 328), v15, 0);
        CoTaskMemFree(v15);
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)(a1 - 328), (const struct _ITEMID_CHILD *)pv, 25, 1, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppvOut);
  }
  SafeRelease<IDataObject>((CIDLDataObj **)(a1 + 256));
  if ( v9 >= 0 && !v5 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 328), (const struct _ITEMID_CHILD *)pv);
  v11 = pv;
  pv = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)v9;
}
