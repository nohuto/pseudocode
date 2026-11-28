/*
 * XREFs of ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18040C740
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18040A1B8 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShareFlow::StartFlow(CShareFlow *this, IImmersiveMonitor *pMonitor, HWND__ *hwndSource, __int64 a4)
{
  return CFlowBase::_BaseStartFlowHelper(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>,1,1>,
           pMonitor,
           hwndSource,
           a4,
           &ANIMTEL_GUID_SHOWSHAREPANECONTENT);
}
