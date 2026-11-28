/*
 * XREFs of _lambda_21dbeb9c211077f92feb4769e882eb3b_::_lambda_21dbeb9c211077f92feb4769e882eb3b_ @ 0x18043FE74
 * Callers:
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@$01@Details@WRL@Microsoft@@AEAV_lambda_21dbeb9c211077f92feb4769e882eb3b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_21dbeb9c211077f92feb4769e882eb3b_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_21dbeb9c211077f92feb4769e882eb3b_@@@Z @ 0x18043E210 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInt_ea_18043E210.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 */

_QWORD *__fastcall lambda_21dbeb9c211077f92feb4769e882eb3b_::_lambda_21dbeb9c211077f92feb4769e882eb3b_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx

  *a1 = *a2;
  v4 = a1 + 1;
  *v4 = a2[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4);
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 2), (const struct AgileGitPtr *)(a2 + 2));
  return a1;
}
