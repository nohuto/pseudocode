/*
 * XREFs of _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$3 @ 0x18024A57B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800E95A0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch_3(wil *a1)
{
  int v1; // eax

  v1 = wil::ResultFromCaughtException(a1);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v1);
  return &loc_18024A4F2;
}
