/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_9262266c6e2fdb3bcde741060046dcad__2_1_::Invoke @ 0x18000E040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_9262266c6e2fdb3bcde741060046dcad__2_1_::Invoke(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *arg1,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *arg2,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_vtbl *v3; // r9
  HostedApplicationExperienceManager *v4; // rcx

  v3 = arg1[3].__vftable;
  v4 = (HostedApplicationExperienceManager *)((char *)arg1[2].__vftable + SLODWORD(arg1[4].__vftable));
  if ( v3 == (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_vtbl *)HostedApplicationExperienceManager::OnViewEvent )
    return HostedApplicationExperienceManager::OnViewEvent(v4, arg2, a3);
  else
    return ((__int64 (__fastcall *)(HostedApplicationExperienceManager *, Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))v3)(
             v4,
             arg2);
}
