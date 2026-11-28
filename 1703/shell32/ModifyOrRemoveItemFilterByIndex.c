/*
 * XREFs of ModifyOrRemoveItemFilterByIndex @ 0x1804751B0
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1801D1A80 (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x180474C8C (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x180474F18 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 */

__int64 __fastcall ModifyOrRemoveItemFilterByIndex(IUnknown *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  struct _DPA *v7; // rcx
  int v8; // ebx
  HDPA hdpa; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  hdpa = 0LL;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, a2 + 1) )
  {
    v7 = hdpa;
    v8 = -2147024882;
    goto LABEL_7;
  }
  v8 = SplitAtMatchedFilter(a1, 0LL, a2, &hdpa, (LPITEMIDLIST)&pv);
  if ( v8 >= 0 )
  {
    v8 = ModifyOrRemoveFilterHelper((struct _ITEMIDLIST_RELATIVE *)pv, 0LL, &hdpa, a4);
    CoTaskMemFree(pv);
  }
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    v7 = 0LL;
LABEL_7:
    if ( v7 )
    {
      g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v8;
}
