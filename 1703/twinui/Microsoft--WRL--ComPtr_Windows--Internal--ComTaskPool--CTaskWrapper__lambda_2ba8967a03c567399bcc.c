/*
 * XREFs of Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____ @ 0x18018AEC8
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce____::_1_::dtor$1 @ 0x18013D405 (_CGlobalRudeWindowManager--ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___ea_18013D405.c)
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df____::_1_::dtor$2 @ 0x18013F95D (_ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5b_ea_18013F95D.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b16bdaa6914bf4860f83efdfd83d32c0_____lambda_b16bdaa6914bf4860f83efdfd83d32c0____::_1_::dtor$0 @ 0x1802FEEBB (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b16bdaa6914b.c)
 *     _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$2 @ 0x180362433 (_NotesManager--_NotifyNotesAppClosing_--_1_--dtor$2.c)
 *     _VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize_::_1_::dtor$2 @ 0x180484B0B (_VirtualDesktopAnimationSyncNotificationInstance--RuntimeClassInitialize_--_1_--dtor$2.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$0 @ 0x180488E35 (_DCompThumbnailHelpers--DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a1.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$0 @ 0x180488EFD (_DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_-___ptr64__.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$2 @ 0x180488F15 (_DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_cons_ea_180488F15.c)
 *     _VirtualDesktopGestureWindow::Commit_::_1_::dtor$1 @ 0x18048A1B4 (_VirtualDesktopGestureWindow--Commit_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8____::_1_::dtor$0 @ 0x1804D2C1B (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____(
        _QWORD *a1)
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
