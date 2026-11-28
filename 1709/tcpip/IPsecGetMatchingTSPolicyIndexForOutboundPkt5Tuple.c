/*
 * XREFs of IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C0187C88
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C0186F64 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecIsTSPolicyIPRangeOnly @ 0x1C018DA98 (IPsecIsTSPolicyIPRangeOnly.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0233CC0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecIsOutboundContextFwdPath @ 0x1C0235284 (IPSecIsOutboundContextFwdPath.c)
 *     IPsecGetTrafficSelectorPolicyFromOutboundContext @ 0x1C023539C (IPsecGetTrafficSelectorPolicyFromOutboundContext.c)
 */

__int64 __fastcall IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(__int64 a1, _DWORD *a2, unsigned __int16 *a3)
{
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 TrafficSelectorPolicyFromOutboundContext; // rdi
  unsigned __int16 v9; // si
  __int64 v10; // rbx
  unsigned int IsTSPolicyIPRangeOnly; // eax
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v15 = 0;
  v16 = 0LL;
  v17 = 0LL;
  *a3 = 0;
  if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
  {
    v7 = 8;
    if ( *a2 != 4 )
      v7 = 10;
  }
  else
  {
    v7 = 16;
    if ( *v5 != 4 )
      v7 = 18;
  }
  TrafficSelectorPolicyFromOutboundContext = IPsecGetTrafficSelectorPolicyFromOutboundContext(v7, v6, &v17, &v15);
  if ( !TrafficSelectorPolicyFromOutboundContext )
  {
    v9 = 0;
    if ( !v15 )
      goto LABEL_14;
    do
    {
      v10 = v16 + 32LL * v9;
      IsTSPolicyIPRangeOnly = IPsecIsTSPolicyIPRangeOnly(v10);
      v12 = IPsecComparePkt5TupleWithTrafficSelectors(a2, 0LL, v10, IsTSPolicyIPRangeOnly);
      if ( v12 )
        break;
      v13 = ++v9;
    }
    while ( v9 < v15 );
    if ( v15 && !v12 )
      TrafficSelectorPolicyFromOutboundContext = WfpReportSysErrorAsNtStatus(
                                                   v13,
                                                   (int)"IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple",
                                                   -1073741823);
    else
LABEL_14:
      *a3 = v9;
  }
  if ( v17 )
    KfdReleaseFilterContext();
  if ( TrafficSelectorPolicyFromOutboundContext )
    WfpReportErrorIPSec(TrafficSelectorPolicyFromOutboundContext, "IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple");
  return TrafficSelectorPolicyFromOutboundContext;
}
