/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CSingleViewShellExperience_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x180049FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__CSingleViewShellExperience_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 (__fastcall *v3)(CSingleViewShellExperience *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *); // r9
  CSingleViewShellExperience *v4; // rcx

  v3 = *(__int64 (__fastcall **)(CSingleViewShellExperience *__hidden, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *))(a1 + 24);
  v4 = *(CSingleViewShellExperience **)(a1 + 16);
  if ( v3 == CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged )
    return CSingleViewShellExperience::OnClientWindowReadyForPresentationChanged(v4, a2, a3);
  else
    return ((__int64 (__fastcall *)(CSingleViewShellExperience *))v3)(v4);
}
