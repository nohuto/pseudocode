/*
 * XREFs of _CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch$0 @ 0x1802A7F5B
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange_::_1_::catch_0(wil *a1)
{
  int v1; // eax

  v1 = wil::ResultFromCaughtException(a1);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v1);
  return &loc_1802A7ED2;
}
