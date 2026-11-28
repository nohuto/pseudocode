/*
 * XREFs of Template_xxqqq @ 0x18008CA24
 * Callers:
 *     ?OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18008C5C0 (-OnUsageChange@CSevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

ULONG Template_xxqqq(__int64 a1, __int64 a2, ...)
{
  _QWORD v3[10]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v4; // [rsp+A0h] [rbp+20h] BYREF
  va_list va; // [rsp+A0h] [rbp+20h]
  __int64 v6; // [rsp+A8h] [rbp+28h] BYREF
  va_list va1; // [rsp+A8h] [rbp+28h]
  __int64 v8; // [rsp+B0h] [rbp+30h] BYREF
  va_list va2; // [rsp+B0h] [rbp+30h]
  __int64 v10; // [rsp+B8h] [rbp+38h] BYREF
  va_list va3; // [rsp+B8h] [rbp+38h]
  va_list va4; // [rsp+C0h] [rbp+40h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v8 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v10 = va_arg(va4, _QWORD);
  va_copy((va_list)v3, va);
  v3[1] = 8LL;
  va_copy((va_list)&v3[2], va1);
  v3[3] = 8LL;
  va_copy((va_list)&v3[4], va2);
  v3[5] = 4LL;
  va_copy((va_list)&v3[6], va3);
  va_copy((va_list)&v3[8], va4);
  v3[7] = 4LL;
  v3[9] = 4LL;
  return EventWrite(
           Microsoft_Windows_UniversalTelemetryClientHandle,
           &Upload_SevilleBandwidthMonitor_TierChange,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v3);
}
