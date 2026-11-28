/*
 * XREFs of WfpVpnCalloutInit @ 0x1C0094D18
 * Callers:
 *     WfpVpnAppTriggerInit @ 0x1C0093EA0 (WfpVpnAppTriggerInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 WfpVpnCalloutInit()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v5[48]; // [rsp+28h] [rbp-38h] BYREF

  v0 = 0LL;
  memset(&v5[4], 0, 0x2CuLL);
  *(_QWORD *)&v5[24] = WfpVpnCalloutClassifyV4;
  *(_QWORD *)&v5[32] = WfpVpnCalloutNotifyV4;
  *(_QWORD *)&v5[40] = WfpVpnCalloutFlowDeleteV6;
  *(GUID *)v5 = calloutKey;
  v1 = FwpsCalloutRegisterWithoutDevice0(v5, &v4);
  if ( v1 < 0
    || (vpnFlowCalloutIdv4 = v4,
        vpnFlowTrackingCalloutV4Init = 1,
        *(_QWORD *)&v5[24] = WfpVpnCalloutClassifyV6,
        *(_QWORD *)&v5[32] = WfpVpnCalloutNotifyV6,
        *(_QWORD *)&v5[40] = WfpVpnCalloutFlowDeleteV6,
        *(GUID *)v5 = stru_1C018F748,
        v1 = FwpsCalloutRegisterWithoutDevice0(v5, &v4),
        v1 < 0) )
  {
    v0 = WfpReportSysErrorAsNtStatus(v2, (int)"FwpsCalloutRegisterWithoutDevice0", v1);
  }
  else
  {
    vpnFlowCalloutIdv6 = v4;
    qword_1C01BFEE0 = (__int64)&qword_1C01BFED8;
    qword_1C01BFED8 = (__int64)&qword_1C01BFED8;
    vpnFlowTrackingCalloutV6Init = 1;
  }
  if ( v0 )
    WfpReportError(v0, (int)"WfpVpnCalloutInit");
  return v0;
}
