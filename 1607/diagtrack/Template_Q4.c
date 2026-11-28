/*
 * XREFs of Template_Q4 @ 0x1800845CC
 * Callers:
 *     ?OnUsageChange@CSevilleRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x180084430 (-OnUsageChange@CSevilleRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_Q4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  v6 = 0;
  v4 = a3;
  v5 = 16;
  return EventWrite(
           Microsoft_Windows_UniversalTelemetryClientHandle,
           &Upload_SevilleEventStorage_TierChange,
           1u,
           (PEVENT_DATA_DESCRIPTOR)&v4);
}
