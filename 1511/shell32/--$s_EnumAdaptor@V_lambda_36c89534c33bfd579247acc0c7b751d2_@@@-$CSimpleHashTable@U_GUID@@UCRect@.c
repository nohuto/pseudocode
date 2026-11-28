/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_36c89534c33bfd579247acc0c7b751d2_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_36c89534c33bfd579247acc0c7b751d2_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805C0848
 * Callers:
 *     ?_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ @ 0x1805C3638 (-_StopBatchingItemBoundsChangeUpdatesAndNotify@CItemLayoutResolver@@AEAAJXZ.c)
 * Callees:
 *     ?_NotifyItemBoundsChange@CItemLayoutResolver@@IEAAXAEBU_GUID@@AEBUtagRECT@@@Z @ 0x180174EC8 (-_NotifyItemBoundsChange@CItemLayoutResolver@@IEAAXAEBU_GUID@@AEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_36c89534c33bfd579247acc0c7b751d2_>(
        CItemLayoutResolver **a1,
        const struct _GUID *a2,
        const struct tagRECT *a3)
{
  CItemLayoutResolver::_NotifyItemBoundsChange(*a1, a2, a3);
  return 1LL;
}
