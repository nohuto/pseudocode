/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C0177B60
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFilterCalloutNotifyCommon @ 0x1C0177A30 (IPSecFilterCalloutNotifyCommon.c)
 *     IPsecDerefOrDisableFwdStateTracking @ 0x1C020D51C (IPsecDerefOrDisableFwdStateTracking.c)
 *     IPsecDoesPolicyNeedFwdStateTracking @ 0x1C020D6A0 (IPsecDoesPolicyNeedFwdStateTracking.c)
 *     IPsecRefOrEnableFwdStateTracking @ 0x1C020E208 (IPsecRefOrEnableFwdStateTracking.c)
 */

__int64 __fastcall IPSecForwardOutboundTunnelFilterCalloutNotifyV4(int a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // edx
  int DoesPolicyNeedFwdStateTracking; // eax

  v5 = IPSecFilterCalloutNotifyCommon(a1);
  v6 = v5;
  if ( !v5 )
  {
    v7 = *(_QWORD *)(a3 + 56);
    if ( !v7 )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    if ( !*(_QWORD *)(v7 + 72) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    v8 = *(_DWORD *)(v7 + 64);
    if ( v8 > 9 )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    v9 = 532;
    if ( !_bittest(&v9, v8) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    DoesPolicyNeedFwdStateTracking = IPsecDoesPolicyNeedFwdStateTracking();
    if ( a1 )
    {
      if ( DoesPolicyNeedFwdStateTracking )
        IPsecDerefOrDisableFwdStateTracking(0LL);
    }
    else if ( DoesPolicyNeedFwdStateTracking )
    {
      return (unsigned int)IPsecRefOrEnableFwdStateTracking(0LL);
    }
  }
  return v6;
}
