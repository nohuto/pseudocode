/*
 * XREFs of McTemplateU0Q4 @ 0x180039FB8
 * Callers:
 *     ?OnUsageChange@SevilleRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x180039C40 (-OnUsageChange@SevilleRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x180037870 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0Q4(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]

  v7 = 0;
  v5 = a3;
  v6 = 16;
  return McGenEventWriteUM(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Upload_SevilleEventStorage_TierChange,
           2u,
           (_EVENT_DATA_DESCRIPTOR *)v4);
}
