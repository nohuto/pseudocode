/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180270ED4
 * Callers:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1801198F4 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     _GameDVR_OutputDebug::Initialize_::_1_::dtor$3 @ 0x1801EE8D4 (_GameDVR_OutputDebug--Initialize_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::WorkAreaChanged_::_1_::dtor$0 @ 0x1801F4D4F (_ModalWindowExperienceManager--WorkAreaChanged_--_1_--dtor$0.c)
 *     _CQueryKnownGameList::GetRawEntriesByTOCIdx_::_1_::dtor$0 @ 0x1801F888A (_CQueryKnownGameList--GetRawEntriesByTOCIdx_--_1_--dtor$0.c)
 *     _IsGameManager::CheckKGLForIsGameFromAppId_::_1_::dtor$0 @ 0x1801FAA3A (_IsGameManager--CheckKGLForIsGameFromAppId_--_1_--dtor$0.c)
 *     _IsGameManager::CheckKGLForIsGameFromProcessId_::_1_::dtor$0 @ 0x1801FAA58 (_IsGameManager--CheckKGLForIsGameFromProcessId_--_1_--dtor$0.c)
 *     _GameDVR_OutputDebug::EnsureTraceFileOpen_::_1_::dtor$0 @ 0x1802F68BC (_GameDVR_OutputDebug--EnsureTraceFileOpen_--_1_--dtor$0.c)
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802F9EA0 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802FA0A4 (-GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x1802FA314 (-GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z @ 0x1802FAAB0 (-SetQueryHelper@CQueryKnownGameList@@UEAAJPEAUIQueryHelper@KnownGameList@@@Z.c)
 *     ?OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1803FC2E0 (-OnStateChange@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     _ModalWindowExperienceManager::GetModalExperienceWindow_::_1_::dtor$1 @ 0x18040FF0F (_ModalWindowExperienceManager--GetModalExperienceWindow_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::OnChromeOffsetsChanged_::_1_::dtor$2 @ 0x180411254 (_ModalWindowExperienceManager--OnChromeOffsetsChanged_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::OnCommand_::_1_::dtor$1 @ 0x180411360 (_ModalWindowExperienceManager--OnCommand_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::OnPositionChanged_::_1_::dtor$2 @ 0x1804114C4 (_ModalWindowExperienceManager--OnPositionChanged_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$4 @ 0x1804142E7 (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ChangeExperiencePropertiesForView_::_1_::dtor$2 @ 0x1804149FF (_ModalWindowExperienceManager--_ChangeExperiencePropertiesForView_--_1_--dtor$2.c)
 *     _ModalWindowExperienceManager::_ChangeExperiencePropertiesForView_::_1_::dtor$8 @ 0x180414A47 (_ModalWindowExperienceManager--_ChangeExperiencePropertiesForView_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::_DismissViewAndRemoveExperience_::_1_::dtor$1 @ 0x180414EBE (_ModalWindowExperienceManager--_DismissViewAndRemoveExperience_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$3 @ 0x180416006 (_ModalWindowExperienceManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync_::_1_::dtor$1 @ 0x1804167A5 (_ModalWindowExperienceManager--_PushLatestFullscreenRectToFrameAsync_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$4 @ 0x1804176A9 (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$4.c)
 *     _TouchKeyboardExperienceManager::UnsubscribeFromServices_::_1_::dtor$3 @ 0x18041B304 (_TouchKeyboardExperienceManager--UnsubscribeFromServices_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
    LeaveCriticalSection(v1);
}
