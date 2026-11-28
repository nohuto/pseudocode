/*
 * XREFs of HidpSetMaxReportSize @ 0x1C00075D0
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C0022260 (HidpStartCollectionPDO.c)
 *     HidpAllocatePingPongIrps @ 0x1C0022C5C (HidpAllocatePingPongIrps.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004A6C (WPP_RECORDER_SF_q.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0010048 (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpSetMaxReportSize(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *v3; // r8
  __int64 v4; // r11
  unsigned int v5; // r10d
  int v6; // eax
  unsigned int v7; // eax

  v1 = 0LL;
  for ( *(_DWORD *)(a1 + 156) = 0; (unsigned int)v1 < *(_DWORD *)(a1 + 112); v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(_DWORD **)(a1 + 80);
    v4 = *(_QWORD *)(a1 + 104) + 8 * v1;
    if ( !v3 )
      goto LABEL_15;
    if ( v3 == MmBadPointer )
      goto LABEL_15;
    v5 = *(_DWORD *)(a1 + 96);
    v6 = 0;
    if ( !v5 )
      goto LABEL_15;
    while ( v3[78 * v6] != *(unsigned __int8 *)(v4 + 1) )
    {
      if ( ++v6 >= v5 )
        goto LABEL_15;
    }
    if ( &v3[78 * v6] )
    {
      v7 = *(unsigned __int16 *)(v4 + 2);
      if ( v7 > *(_DWORD *)(a1 + 156) )
        *(_DWORD *)(a1 + 156) = v7;
    }
    else
    {
LABEL_15:
      TraceLoggingGetClassCollectionFailed(a1, *(unsigned __int8 *)(v4 + 1));
    }
  }
  if ( !*(_DWORD *)(a1 + 156) )
    WPP_RECORDER_SF_q(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      2,
      5,
      10,
      (__int64)&WPP_14a1cfae3f66329f52734d5e5a483f2a_Traceguids,
      *(_QWORD *)a1);
  return *(unsigned int *)(a1 + 156);
}
