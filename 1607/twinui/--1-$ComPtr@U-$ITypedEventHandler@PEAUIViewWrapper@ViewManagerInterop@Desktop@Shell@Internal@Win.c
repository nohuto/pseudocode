/*
 * XREFs of ??1?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180273424
 * Callers:
 *     _CApplicationManager::SubscribeToServices_::_1_::dtor$3 @ 0x1801EF7C4 (_CApplicationManager--SubscribeToServices_--_1_--dtor$3.c)
 *     _HostedApplicationExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x1801F3B1A (_HostedApplicationExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::SubscribeToServices_::_1_::dtor$1 @ 0x1801F4E63 (_ModalWindowExperienceManager--SubscribeToServices_--_1_--dtor$1.c)
 *     _TouchKeyboardExperienceManager::SubscribeToServices_::_1_::dtor$0 @ 0x1801F4E93 (_TouchKeyboardExperienceManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _OOBEExperienceManager::SubscribeToServices_::_1_::dtor$0 @ 0x1801F50F3 (_OOBEExperienceManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::SubscribeToServices_::_1_::dtor$4 @ 0x1801F531D (_MsaWindowManagerImpl--SubscribeToServices_--_1_--dtor$4.c)
 *     _ViewEventDispatcher::_RaiseViewEventWithPropertySet_::_1_::dtor$2 @ 0x1801F8E59 (_ViewEventDispatcher--_RaiseViewEventWithPropertySet_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::ViewPropertyChanged_::_1_::dtor$5 @ 0x1801F9208 (_ViewEventDispatcher--ViewPropertyChanged_--_1_--dtor$5.c)
 *     _ViewEventDispatcher::ViewNavigationRequested_::_1_::dtor$13 @ 0x1801F9444 (_ViewEventDispatcher--ViewNavigationRequested_--_1_--dtor$13.c)
 *     _ViewEventDispatcher::SwitchAsync_::_1_::dtor$4 @ 0x180544DA2 (_ViewEventDispatcher--SwitchAsync_--_1_--dtor$4.c)
 *     _ViewEventDispatcher::TryShowAsStandaloneAsync_::_1_::dtor$5 @ 0x180545076 (_ViewEventDispatcher--TryShowAsStandaloneAsync_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::~ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::InternalRelease(a1);
}
