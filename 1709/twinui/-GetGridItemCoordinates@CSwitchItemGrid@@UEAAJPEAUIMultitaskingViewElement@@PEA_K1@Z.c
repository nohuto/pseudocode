/*
 * XREFs of ?GetGridItemCoordinates@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@PEA_K1@Z @ 0x1802FDFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FindItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K1@Z @ 0x18030B4CC (-FindItem@GridLayout@@QEAAJAEBV-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@PEA_K1@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::GetGridItemCoordinates(
        CSwitchItemGrid *this,
        IMultitaskingViewElement *pElement,
        unsigned __int64 *pRow,
        unsigned __int64 *pCol)
{
  HRESULT v8; // eax
  unsigned int Item; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> spGridItem; // [rsp+38h] [rbp+10h] BYREF

  spGridItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridItem);
  v8 = pElement->QueryInterface(pElement, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, (void **)&spGridItem);
  Item = v8;
  if ( v8 >= 0 )
    Item = GridLayout::FindItem(
             (GridLayout *)&this->_metrics.thumbnailMetrics.closeButtonMetrics.pressedMetrics.clrGlyph,
             &spGridItem,
             pRow,
             pCol);
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x7Eu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGridItem);
  return Item;
}
