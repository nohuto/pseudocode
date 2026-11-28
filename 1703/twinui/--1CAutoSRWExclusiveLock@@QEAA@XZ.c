/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18018961C
 * Callers:
 *     __lambda_d44d12f854edefc08847aa02847f99a0_::operator()_::_1_::dtor$1 @ 0x180301ECE (__lambda_d44d12f854edefc08847aa02847f99a0_--operator()_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::DeliverChainLinkEventInternal_::_1_::dtor$1 @ 0x1803030F9 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--DeliverChainLink_ea_1803030F9.c)
 *     _ModalExperienceDialog::DismissExperience_::_1_::dtor$1 @ 0x180303378 (_ModalExperienceDialog--DismissExperience_--_1_--dtor$1.c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::HandleChainLinkEvent_::_1_::dtor$1 @ 0x1803042D4 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--HandleChainLinkE_ea_1803042D4.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x18030478C (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 *     _ModalExperienceDialog::OnDismissed_::_1_::dtor$0 @ 0x1803056B1 (_ModalExperienceDialog--OnDismissed_--_1_--dtor$0.c)
 *     _ModalExperienceDialog::OnSplashScreenDismissed_::_1_::dtor$0 @ 0x180305849 (_ModalExperienceDialog--OnSplashScreenDismissed_--_1_--dtor$0.c)
 *     _wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____::_1_::dtor$0 @ 0x180341DF7 (_wil--ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____--_1_--dtor$0.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$0 @ 0x180345319 (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$0.c)
 *     __lambda_c08980453fdf8db8b180efb9baf16203_::operator()_::_1_::dtor$0 @ 0x18034561E (__lambda_c08980453fdf8db8b180efb9baf16203_--operator()_--_1_--dtor$0.c)
 *     _wil::details::functor_wrapper_void__lambda_cf4a54e37f4b252ae80af3357949ac14___::Run_::_1_::dtor$0 @ 0x180349EF6 (_wil--details--functor_wrapper_void__lambda_cf4a54e37f4b252ae80af3357949ac14___--Run_--_1_--dtor.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$2 @ 0x18034A45E (_NotesManager--SetNotesThumbnail_--_1_--dtor$2.c)
 *     _NotesManager::SetNotesThumbnail_::_1_::dtor$3 @ 0x18034A46A (_NotesManager--SetNotesThumbnail_--_1_--dtor$3.c)
 *     _NotesManager::ShowNote_::_1_::dtor$2 @ 0x18034AB18 (_NotesManager--ShowNote_--_1_--dtor$2.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::dtor$2 @ 0x18035D379 (_NotesManager--_CheckForClosingViewDestruction_--_1_--dtor$2.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$0 @ 0x18035D763 (_NotesManager--_CloseApplication_--_1_--dtor$0.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$4 @ 0x18035D7C9 (_NotesManager--_CloseApplication_--_1_--dtor$4.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$5 @ 0x18035D80B (_NotesManager--_CloseApplication_--_1_--dtor$5.c)
 *     _NotesManager::_CreateMainWindow_::_1_::dtor$4 @ 0x18035E078 (_NotesManager--_CreateMainWindow_--_1_--dtor$4.c)
 *     _NotesManager::_DestroyTopWindow_::_1_::dtor$0 @ 0x18035E17F (_NotesManager--_DestroyTopWindow_--_1_--dtor$0.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$2 @ 0x18035E6F8 (_NotesManager--_DismissViewForFrame_--_1_--dtor$2.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$3 @ 0x18035E704 (_NotesManager--_DismissViewForFrame_--_1_--dtor$3.c)
 *     _NotesManager::_HandleViewPendingWork_::_1_::dtor$1 @ 0x1803618CD (_NotesManager--_HandleViewPendingWork_--_1_--dtor$1.c)
 *     _NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x180362A7B (_NotesManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$2 @ 0x180363092 (_NotesManager--_OnViewDestroyed_--_1_--dtor$2.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$4 @ 0x1803630AA (_NotesManager--_OnViewDestroyed_--_1_--dtor$4.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$1 @ 0x180364C59 (_NotesManager--_SetWindowVisibility_--_1_--dtor$1.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$2 @ 0x180364C65 (_NotesManager--_SetWindowVisibility_--_1_--dtor$2.c)
 *     _NotesManager::_ShowAsStandalone_::_1_::dtor$1 @ 0x18036531D (_NotesManager--_ShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_ShowView_::_1_::dtor$3 @ 0x180365F60 (_NotesManager--_ShowView_--_1_--dtor$3.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$1 @ 0x180366457 (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$1 @ 0x1803665D9 (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$1 @ 0x180366797 (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingVisibility_::_1_::dtor$1 @ 0x180366906 (_NotesManager--_StashPendingVisibility_--_1_--dtor$1.c)
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x1803BDFBF (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(CAutoSRWExclusiveLock *this)
{
  CSRWLock *psrwLock; // rcx

  psrwLock = this->_psrwLock;
  if ( psrwLock )
    ReleaseSRWLockExclusive(&psrwLock->m_SRWLock);
}
