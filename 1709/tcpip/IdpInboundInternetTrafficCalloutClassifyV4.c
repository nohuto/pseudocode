/*
 * XREFs of IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0240128
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C023F780 (IdpCalloutClassifyV4.c)
 * Callees:
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C023E730 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C023E778 (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x1C023F664 (IdpApplyQosOnPktList.c)
 */

__int64 __fastcall IdpInboundInternetTrafficCalloutClassifyV4(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx

  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 72LL) + 60LL) & 8) == 0 )
  {
    v2 = WfpReportAppErrorAsNtStatus((__int64)a1, (int)"IdpInboundInternetTrafficCalloutClassifyV4", -1070170112);
    goto LABEL_5;
  }
  v2 = IdpApplyQosOnPktList(a1, a2, a2, 0LL, 4u);
  if ( !v2 )
  {
    IdpStatsUpdateTotalInboundAllowedPkts(4);
LABEL_5:
    if ( !v2 )
      return v2;
  }
  IdpStatsUpdateTotalInboundDiscardedPkts(4);
  if ( v2 )
    WfpReportError(v2, (int)"IdpInboundInternetTrafficCalloutClassifyV4");
  return v2;
}
