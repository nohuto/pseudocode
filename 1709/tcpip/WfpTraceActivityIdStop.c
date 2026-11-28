/*
 * XREFs of WfpTraceActivityIdStop @ 0x1C01B40D4
 * Callers:
 *     IPSecDestroySa @ 0x1C02298D0 (IPSecDestroySa.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C02333BC (IPSecRemoveSAFromSPIIndex.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 */

NTSTATUS __fastcall WfpTraceActivityIdStop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)v6.Data4 = *((_QWORD *)&Microsoft_Windows_Networking_ProviderId + 1);
    *(_QWORD *)&v6.Data1 = a1;
    LODWORD(v5) = 0;
    return EtwEx_tidActivityInfo(a1, &ActivityStop, &v6, a4, v5);
  }
  return result;
}
