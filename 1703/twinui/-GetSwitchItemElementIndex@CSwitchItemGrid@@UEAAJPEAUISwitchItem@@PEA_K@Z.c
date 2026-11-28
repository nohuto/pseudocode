/*
 * XREFs of ?GetSwitchItemElementIndex@CSwitchItemGrid@@UEAAJPEAUISwitchItem@@PEA_K@Z @ 0x18032AAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800DC9CC (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 */

__int64 __fastcall CSwitchItemGrid::GetSwitchItemElementIndex(
        CSwitchItemGrid *this,
        ISwitchItem *pItem,
        unsigned __int64 *pItemIndex)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *v5; // r8
  HRESULT v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  CompareToItemData tcompare; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v10; // [rsp+48h] [rbp+10h] BYREF

  v10.ptr_ = 0LL;
  tcompare._spItemData.ptr_ = pItem;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&tcompare._spItemData);
  v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<CompareToItemData>(
         (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare> *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.clrGlyph,
         &tcompare,
         v5,
         pItemIndex);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&tcompare._spItemData);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v10);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x268u, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v6);
  return (unsigned int)v6;
}
