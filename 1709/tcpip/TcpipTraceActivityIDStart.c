/*
 * XREFs of TcpipTraceActivityIDStart @ 0x1C01276FC
 * Callers:
 *     TcpCreateSynTcb @ 0x1C012E2EC (TcpCreateSynTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 */

NTSTATUS __fastcall TcpipTraceActivityIDStart(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v5; // [rsp+20h] [rbp-38h]
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)&v6.Data1 = a1;
    *(_QWORD *)v6.Data4 = 0LL;
    LODWORD(v5) = a2;
    return EtwEx_tidActivityInfo(a1, &ActivityStart, &v6, a4, v5);
  }
  return result;
}
