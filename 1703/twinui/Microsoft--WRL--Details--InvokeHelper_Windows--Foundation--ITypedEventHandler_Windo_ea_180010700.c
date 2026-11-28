/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_e2a4807c8e61afd010bc972c5955136a__2_1_::Invoke @ 0x180010700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_e2a4807c8e61afd010bc972c5955136a__2_1_::Invoke(
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg1,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg2,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *v3; // r9
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *v4; // rcx

  v3 = arg1[3].__vftable;
  v4 = arg1[2].__vftable;
  if ( v3 == (Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *)CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged )
    return CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged(
             (CSingleViewShellExperience *)v4,
             arg2,
             a3);
  else
    return ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *, Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *))v3)(
             v4,
             arg2);
}
