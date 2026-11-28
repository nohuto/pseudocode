/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CCortanaExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x1800F4570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CCortanaExperienceManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 (__fastcall *v3)(CCortanaExperienceManager *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *); // r9
  CCortanaExperienceManager *v4; // rcx

  v3 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *))(a1 + 24);
  v4 = (CCortanaExperienceManager *)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  if ( v3 == CCortanaExperienceManager::_OnClientWindowReadyForPresentationChanged )
    return CCortanaExperienceManager::_OnClientWindowReadyForPresentationChanged(v4, a2, a3);
  else
    return ((__int64 (__fastcall *)(CCortanaExperienceManager *))v3)(v4);
}
