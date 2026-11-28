/*
 * XREFs of WfpVpnResetFlowCounts @ 0x1C014DB10
 * Callers:
 *     WfpVpnResetNrptTriggerInternal @ 0x1C014DBD0 (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014B154 (WfpDecrementTriggerCountAndQ.c)
 */

__int64 WfpVpnResetFlowCounts()
{
  __int64 result; // rax
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax
  bool v5; // zf
  _QWORD v6[9]; // [rsp+20h] [rbp-48h] BYREF

  LODWORD(v6[0]) = 0;
  result = (__int64)memset(&v6[1], 0, 0x38uLL);
  v1 = (__int64 *)qword_1C01D13D8;
  while ( v1 != &qword_1C01D13D8 )
  {
    v2 = (__int64)v1;
    v1 = (__int64 *)*v1;
    v3 = *(_QWORD *)v2;
    v4 = *(_QWORD **)(v2 + 8);
    if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || *v4 != v2 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    v5 = *(_BYTE *)(v2 + 17) == 0;
    *(_BYTE *)(v2 + 16) = 0;
    v6[6] = v2 + 24;
    v6[7] = v2 + 152;
    if ( v5 )
    {
      LODWORD(vpnFlowTriggerCountv6) = vpnFlowTriggerCountv6 - 1;
      HIDWORD(v6[4]) = 28;
    }
    else
    {
      LODWORD(vpnFlowTriggerCountv4) = vpnFlowTriggerCountv4 - 1;
      HIDWORD(v6[4]) = 16;
    }
    LODWORD(v6[0]) = 10;
    LOBYTE(v6[5]) = *(_BYTE *)(v2 + 18);
    result = WfpDecrementTriggerCountAndQ(v2, (__int64)v6, 1);
  }
  return result;
}
