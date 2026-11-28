/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_9eea1ab682485fe6fab854c6f01a0ab8__2_1_::Invoke @ 0x1800105D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_9eea1ab682485fe6fab854c6f01a0ab8__2_1_::Invoke(
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg1,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *arg2,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *v3; // r9
  ComponentUIPlugin *v4; // rcx

  v3 = arg1[3].__vftable;
  v4 = (ComponentUIPlugin *)((char *)arg1[2].__vftable + SLODWORD(arg1[4].__vftable));
  if ( v3 == (Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_vtbl *)ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged )
    return ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(v4, arg2, a3);
  else
    return ((__int64 (__fastcall *)(ComponentUIPlugin *, Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *))v3)(
             v4,
             arg2);
}
