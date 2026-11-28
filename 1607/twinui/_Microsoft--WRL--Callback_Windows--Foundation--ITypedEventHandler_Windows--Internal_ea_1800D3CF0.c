/*
 * XREFs of _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__CApplicationManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke @ 0x1800D3CF0
 * Callers:
 *     ?_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ViewEventType@34567@PEAUIPropertySet@Collections@Foundation@7@VAgileGitPtr@@@Z @ 0x18011F39C (-_RaiseViewEventWithPropertySet@ViewEventDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@De.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__CApplicationManager_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs_____ptr64__::_2_::ComObject::Invoke(
        __int64 a1,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v3)(HDPA **, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *); // r9
  HDPA **v4; // rcx

  v3 = *(__int64 (__fastcall **)(HDPA **, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *))(a1 + 24);
  v4 = (HDPA **)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  if ( v3 == CApplicationManager::_HandleViewEvent )
    return CApplicationManager::_HandleViewEvent(v4, a2, a3);
  else
    return ((__int64 (__fastcall *)(HDPA **))v3)(v4);
}
