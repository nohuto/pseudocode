/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_fb59c667ccf082977b0c72fcb61c9b6e__2_1_::Invoke @ 0x18000E010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_fb59c667ccf082977b0c72fcb61c9b6e__2_1_::Invoke(
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg1,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg2,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *v3; // r9
  HostedApplicationExperienceManager *v4; // rcx

  v3 = arg1[3].__vftable;
  v4 = (HostedApplicationExperienceManager *)((char *)arg1[2].__vftable + SLODWORD(arg1[4].__vftable));
  if ( v3 == (Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *)HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged )
    return HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(v4, arg2, a3);
  else
    return ((__int64 (__fastcall *)(HostedApplicationExperienceManager *, Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *))v3)(
             v4,
             arg2);
}
