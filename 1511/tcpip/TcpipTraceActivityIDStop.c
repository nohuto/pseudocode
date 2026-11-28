/*
 * XREFs of TcpipTraceActivityIDStop @ 0x1C007DD98
 * Callers:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x1C0122BD0 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0123DA0 (TcpCleanupTimeWaitTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 */

__int64 __fastcall TcpipTraceActivityIDStop(__int64 a1)
{
  __int64 result; // rax
  _QWORD v2[2]; // [rsp+30h] [rbp-28h] BYREF

  result = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v2[0] = a1;
    v2[1] = 0LL;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, v2);
  }
  return result;
}
