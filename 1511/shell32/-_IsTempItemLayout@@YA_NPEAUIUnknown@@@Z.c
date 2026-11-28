/*
 * XREFs of ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x180097ADC
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18009764C (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 *     ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180097704 (-SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180097B20 (-_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall _IsTempItemLayout(struct IUnknown *a1)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-28h] BYREF

  _GetAppViewData(a1, (struct APPLICATION_VIEW_DATA *)v2);
  return (v2[8] & 3) != 3;
}
