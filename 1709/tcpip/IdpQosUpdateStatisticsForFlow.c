/*
 * XREFs of IdpQosUpdateStatisticsForFlow @ 0x1C018FBC4
 * Callers:
 *     IdpQosUpdateStatistics @ 0x1C018FB1C (IdpQosUpdateStatistics.c)
 *     IdpQosDeleteFlow @ 0x1C023F1AC (IdpQosDeleteFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     IdpStatsUpdateTotalInboundRatelimitDiscardedPkts @ 0x1C018F3CC (IdpStatsUpdateTotalInboundRatelimitDiscardedPkts.c)
 *     IdpQosGetPktDropsForPacerHandle @ 0x1C018FAB4 (IdpQosGetPktDropsForPacerHandle.c)
 *     IdpQosIsPerIPFlow @ 0x1C023F324 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosUpdateStatisticsForFlow(__int64 a1)
{
  __int64 v1; // rbx
  __int64 PktDropsForPacerHandle; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int IsPerIPFlow; // eax
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 228) )
  {
    PktDropsForPacerHandle = IdpQosGetPktDropsForPacerHandle(*(_QWORD *)(a1 + 216), &v10);
    v1 = PktDropsForPacerHandle;
    if ( PktDropsForPacerHandle )
    {
      WfpReportError(PktDropsForPacerHandle, (int)"IdpQosUpdateStatisticsForFlow");
    }
    else
    {
      v6 = v10 - *(_QWORD *)(a1 + 256);
      *(_QWORD *)(a1 + 256) = v10;
      IsPerIPFlow = IdpQosIsPerIPFlow(a1 + 224, v4, v5, v6);
      IdpStatsUpdateTotalInboundRatelimitDiscardedPkts(*(_DWORD *)(a1 + 232), IsPerIPFlow, v8);
    }
  }
  return v1;
}
