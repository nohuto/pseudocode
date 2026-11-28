/*
 * XREFs of ?IsElementForItemData@CSwitchItemElement@@UEAA_NPEAUIUnknown@@@Z @ 0x1800E1B80
 * Callers:
 *     ??$FindEx@VCompareToItemData@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareToItemData@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800DC9CC (--$FindEx@VCompareToItemData@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Mi.c)
 * Callees:
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800BBA50 (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSwitchItemElement::IsElementForItemData(
        CSwitchItemElement *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItemData)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rdi
  char v3; // bl
  HRESULT v5; // edi
  IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *ppunkOut; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&this->_metrics.iconMargins.cxLeftWidth;
  v3 = 0;
  if ( pItemData && v2 )
  {
    if ( pItemData == v2 )
      return 1;
    ppunkOut = 0LL;
    v6 = 0LL;
    if ( _QueryIdentityIUnknown(pItemData, &ppunkOut) >= 0 )
    {
      v5 = _QueryIdentityIUnknown(v2, &v6);
      if ( v5 >= 0 )
        v6->Release(v6);
      ppunkOut->Release(ppunkOut);
      if ( v5 >= 0 && ppunkOut == v6 )
        return 1;
    }
  }
  return v3;
}
