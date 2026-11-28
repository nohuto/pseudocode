/*
 * XREFs of ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800053DC
 * Callers:
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180004F5C (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800051D8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?StopActivity@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ @ 0x1800056A0 (-StopActivity@ActivityFaSubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaGetFlightsInfo@FapTelemetryClass@@MEAAXXZ @ 0x180005740 (-StopActivity@ActivityFaGetFlightsInfo@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ @ 0x180006170 (-StopActivity@ActivityFaUnsubscribeFlightIdsChangeNotification@FapTelemetryClass@@MEAAXXZ.c)
 *     ?StopActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@MEAAXXZ @ 0x180100690 (-StopActivity@ActivityFaNotifyFlightStateChange@FapTelemetryClass@@MEAAXXZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::StopWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  _QWORD *v2; // rax
  wil::details::ThreadFailureCallbackHolder *v3; // rax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 6) != GetCurrentThreadId() )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x779,
      (unsigned int)"internal\\sdk\\inc\\Wil/Result.h",
      (const char *)0x8007029CLL,
      v4);
  v2 = *(_QWORD **)this;
  *((_DWORD *)this + 6) = 0;
  while ( *v2 )
  {
    v3 = **(wil::details::ThreadFailureCallbackHolder ***)this;
    if ( v3 == this )
    {
      **(_QWORD **)this = *((_QWORD *)this + 2);
      break;
    }
    v2 = (_QWORD *)((char *)v3 + 16);
    *(_QWORD *)this = v2;
  }
  *(_QWORD *)this = 0LL;
}
