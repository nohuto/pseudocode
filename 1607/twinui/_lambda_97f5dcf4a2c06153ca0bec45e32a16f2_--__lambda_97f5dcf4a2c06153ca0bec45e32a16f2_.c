/*
 * XREFs of _lambda_97f5dcf4a2c06153ca0bec45e32a16f2_::__lambda_97f5dcf4a2c06153ca0bec45e32a16f2_ @ 0x180273E50
 * Callers:
 *     _CApplicationManager::OnMessage_::_1_::dtor$13 @ 0x1801EF590 (_CApplicationManager--OnMessage_--_1_--dtor$13.c)
 *     _CImmersiveApp::_ScheduleApplicationNotifications_::_1_::dtor$5 @ 0x1801F14C4 (_CImmersiveApp--_ScheduleApplicationNotifications_--_1_--dtor$5.c)
 *     _CImmersiveMode::_ScheduleListenerNotification_::_1_::dtor$2 @ 0x1801F1F7F (_CImmersiveMode--_ScheduleListenerNotification_--_1_--dtor$2.c)
 *     _CIAMSpecialWindowBase::s_SpecialMsgWndProc_::_1_::dtor$13 @ 0x1801F2A10 (_CIAMSpecialWindowBase--s_SpecialMsgWndProc_--_1_--dtor$13.c)
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b____::_1_::dtor$1 @ 0x1801F7B71 (_CGlobalRudeWindowManager--ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___ea_1801F7B71.c)
 *     _CApplicationManager::_SendServiceAvailabilityChangedNotification_::_1_::dtor$3 @ 0x18026D751 (_CApplicationManager--_SendServiceAvailabilityChangedNotification_--_1_--dtor$3.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::EnsurePositionOffsetAsync_::_1_::dtor$1 @ 0x1802A61EF (_CImmersiveApp--CImmersiveWindowCollection--EnsurePositionOffsetAsync_--_1_--dtor$1.c)
 *     _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$2 @ 0x18044B8A9 (_NotesManager--_NotifyNotesAppClosing_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_64c049737fd260493caaa60c41deac2d____::_1_::dtor$1 @ 0x1804B1BBE (_CGlobalRudeWindowManager--ForEachWindow__lambda_64c049737fd260493caaa60c41deac2d___ea_1804B1BBE.c)
 *     _ViewManagerBridge::OnRequestApplicationViewSwitcherOperation_::_1_::dtor$1 @ 0x180547FE1 (_ViewManagerBridge--OnRequestApplicationViewSwitcherOperation_--_1_--dtor$1.c)
 *     _ViewManagerBridge::OnRequestApplicationViewSwitcherOperation_::_1_::dtor$2 @ 0x180547FED (_ViewManagerBridge--OnRequestApplicationViewSwitcherOperation_--_1_--dtor$2.c)
 *     _VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize_::_1_::dtor$2 @ 0x180550C6E (_VirtualDesktopAnimationSyncNotificationInstance--RuntimeClassInitialize_--_1_--dtor$2.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$0 @ 0x180554C15 (_DCompThumbnailHelpers--DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a1.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$0 @ 0x180554CE1 (_DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_-___ptr64__.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$2 @ 0x180554CF9 (_DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_cons_ea_180554CF9.c)
 *     _VirtualDesktopGestureWindow::Commit_::_1_::dtor$1 @ 0x180556174 (_VirtualDesktopGestureWindow--Commit_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_97f5dcf4a2c06153ca0bec45e32a16f2_::__lambda_97f5dcf4a2c06153ca0bec45e32a16f2_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
