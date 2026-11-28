/*
 * XREFs of ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x18002BCB0
 * Callers:
 *     ?SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BDF4 (-SaveToPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18002BEE0 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18002BCF4 (-_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall _IsTempItemLayout(struct IUnknown *a1)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-28h] BYREF

  _GetAppViewData(a1, (struct APPLICATION_VIEW_DATA *)v2);
  return (v2[8] & 3) != 3;
}
