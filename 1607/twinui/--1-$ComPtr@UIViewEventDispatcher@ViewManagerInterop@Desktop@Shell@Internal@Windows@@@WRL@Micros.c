/*
 * XREFs of ??1?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180273430
 * Callers:
 *     _ShellExperienceAppidRegistration::Initialize_::_1_::dtor$0 @ 0x1801F4954 (_ShellExperienceAppidRegistration--Initialize_--_1_--dtor$0.c)
 *     _NotesManager::NotesManager_::_1_::dtor$1 @ 0x1801F4BEA (_NotesManager--NotesManager_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$2 @ 0x1801F4D8C (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$3 @ 0x1801F5049 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$3.c)
 *     _MsaWindowManagerImpl::SubscribeToServices_::_1_::dtor$3 @ 0x1801F5311 (_MsaWindowManagerImpl--SubscribeToServices_--_1_--dtor$3.c)
 *     _HostedApplicationExperienceManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x180289899 (_HostedApplicationExperienceManager--UnsubscribeFromServices_--_1_--dtor$0.c)
 *     _CApplicationManager::UnsubscribeFromServices_::_1_::dtor$2 @ 0x180292C3A (_CApplicationManager--UnsubscribeFromServices_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::UnsubscribeFromServices_::_1_::dtor$0 @ 0x18030561A (_ComponentUIPlugin--UnsubscribeFromServices_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1804142C3 (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$1.c)
 *     _TouchKeyboardExperienceManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x18041B2E0 (_TouchKeyboardExperienceManager--UnsubscribeFromServices_--_1_--dtor$0.c)
 *     _MsaWindowManagerImpl::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1804218BB (_MsaWindowManagerImpl--UnsubscribeFromServices_--_1_--dtor$1.c)
 *     _NotesManager::_NotesManager_::_1_::dtor$1 @ 0x1804407A7 (_NotesManager--_NotesManager_--_1_--dtor$1.c)
 *     _ShellExperienceAppidRegistration::_ShellExperienceAppidRegistration_::_1_::dtor$1 @ 0x1804FBEF0 (_ShellExperienceAppidRegistration--_ShellExperienceAppidRegistration_--_1_--dtor$1.c)
 *     _CRefCountedObject_ShellExperienceAppidRegistration_::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1804FC12D (_CRefCountedObject_ShellExperienceAppidRegistration_--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CShellExperienceDispatcher::UnsubscribeFromServices_::_1_::dtor$2 @ 0x1804FC89B (_CShellExperienceDispatcher--UnsubscribeFromServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::~ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(a1);
}
