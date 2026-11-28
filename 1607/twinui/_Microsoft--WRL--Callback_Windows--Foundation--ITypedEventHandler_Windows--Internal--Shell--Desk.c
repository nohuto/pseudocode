/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180027D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__HostedApplicationExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int (*v3)(HostedApplicationExperienceManager *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *); // r9
  HostedApplicationExperienceManager *v4; // rcx

  v3 = *(int (**)(HostedApplicationExperienceManager *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *))(a1 + 24);
  v4 = (HostedApplicationExperienceManager *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  if ( v3 == HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged )
    return HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(v4, a2, a3);
  else
    return ((__int64 (__fastcall *)(HostedApplicationExperienceManager *))v3)(v4);
}
