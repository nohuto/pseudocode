/*
 * XREFs of ?FindElementFromQuery@CSoftLandingUiaSearch@@UEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180444560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804351C8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_1804351C8.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18043A194 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1FindUiaElement@SoftLandingTelemetry@@QEAA@XZ @ 0x180444264 (--1FindUiaElement@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@FindUiaElement@SoftLandingTelemetry@@QEAAXXZ @ 0x180444740 (-StartActivity@FindUiaElement@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x180444CC0 (-_FindRootElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIObjectCollection@@PEAPEAUI.c)
 */

__int64 __fastcall CSoftLandingUiaSearch::FindElementFromQuery(
        CSoftLandingUiaSearch *this,
        IUIAutomation *pUIA,
        IObjectCollection *pQueryCollection,
        IUIAutomationElement **ppElementFirstFound,
        HWND__ **pRootWindow)
{
  int RootElement; // ebx
  SoftLandingTelemetry::FindUiaElement activity; // [rsp+30h] [rbp-178h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "FindUiaElement",
    (bool)pQueryCollection);
  activity.__vftable = (SoftLandingTelemetry::FindUiaElement_vtbl *)SoftLandingTelemetry::FindUiaElement::`vftable';
  SoftLandingTelemetry::FindUiaElement::StartActivity(&activity);
  RootElement = CSoftLandingUiaSearch::_FindRootElement(this, pUIA, pQueryCollection, ppElementFirstFound, pRootWindow);
  if ( RootElement >= 0 )
  {
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, 0);
    RootElement = 0;
  }
  SoftLandingTelemetry::FindUiaElement::~FindUiaElement(&activity);
  return (unsigned int)RootElement;
}
