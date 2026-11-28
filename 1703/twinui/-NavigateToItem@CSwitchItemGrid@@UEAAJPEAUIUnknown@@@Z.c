/*
 * XREFs of ?NavigateToItem@CSwitchItemGrid@@UEAAJPEAUIUnknown@@@Z @ 0x1800DA9B0
 * Callers:
 *     ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z @ 0x1800D7660 (-NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DB280 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800DC9CC (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::NavigateToItem(CSwitchItemGrid *this, IUnknown *pItemData)
{
  const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v3; // r8
  HRESULT v4; // ebx
  IMultitaskingViewElement *v5; // rdx
  CSwitchItemGrid *v6; // rcx
  void (__fastcall *v7)(CSwitchItemGrid *, IMultitaskingViewElement *); // rax
  unsigned __int64 v9; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUnknown> v11; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 iChildElement; // [rsp+60h] [rbp+18h] BYREF

  v12.ptr_ = 0LL;
  v11.ptr_ = pItemData;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v11);
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<CompareToItemData>(
         (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare> *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity,
         (const CompareToItemData *)&v11,
         v3,
         &iChildElement,
         v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v12);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x1EAu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v4);
    return (unsigned int)v4;
  }
  else
  {
    v5 = *(IMultitaskingViewElement **)(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity
                                      + 8 * iChildElement);
    v6 = (CSwitchItemGrid *)((char *)this - 200);
    v7 = *(void (__fastcall **)(CSwitchItemGrid *, IMultitaskingViewElement *))(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate
                                                                              + 288LL);
    if ( v7 == CSwitchItemGrid::SetChildFocus )
      CSwitchItemGrid::SetChildFocus(v6, v5);
    else
      v7(v6, v5);
    return 0LL;
  }
}
