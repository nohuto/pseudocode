/*
 * XREFs of Template_qxq @ 0x1801481E0
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG Template_qxq(__int64 a1, __int64 a2, int a3, ...)
{
  int v4; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v5[7]; // [rsp+28h] [rbp-48h] BYREF
  int v6; // [rsp+90h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+28h] BYREF

  va_start(va, a3);
  v6 = a3;
  v5[0] = &v6;
  v4 = 0;
  va_copy((va_list)&v5[2], va);
  v5[1] = 4LL;
  v5[4] = &v4;
  v5[3] = 8LL;
  v5[5] = 4LL;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &TraceManager_StoppingTrace, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
