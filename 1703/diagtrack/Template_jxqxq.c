/*
 * XREFs of Template_jxqxq @ 0x180148138
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG Template_jxqxq(_DWORD a1, _DWORD a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+20h] [rbp-41h] BYREF
  _QWORD v6[12]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v7; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v8; // [rsp+D0h] [rbp+6Fh] BYREF
  va_list va; // [rsp+D0h] [rbp+6Fh]
  __int64 v10; // [rsp+D8h] [rbp+77h]
  va_list va1; // [rsp+E0h] [rbp+7Fh] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD);
  v7 = a4;
  v6[2] = &v7;
  v6[0] = a3;
  v5 = 0LL;
  va_copy((va_list)&v6[4], va);
  v6[1] = 16LL;
  v6[6] = &v5;
  v6[3] = 8LL;
  va_copy((va_list)&v6[8], va1);
  v6[5] = 4LL;
  v6[7] = 8LL;
  v6[9] = 4LL;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, &TraceManager_StartingTrace, 5u, (PEVENT_DATA_DESCRIPTOR)v6);
}
