/*
 * XREFs of HidpSetMaxReportSize @ 0x1C0008160
 * Callers:
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 *     HidpAllocatePingPongIrps @ 0x1C0028164 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0013334 (TraceLoggingGetClassCollectionFailed.c)
 */

__int64 __fastcall HidpSetMaxReportSize(__int64 a1)
{
  __int64 v1; // rdi
  char *v3; // r8
  __int64 v4; // r11
  unsigned int v5; // r10d
  unsigned int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // eax

  v1 = 0LL;
  for ( *(_DWORD *)(a1 + 156) = 0; (unsigned int)v1 < *(_DWORD *)(a1 + 112); v1 = (unsigned int)(v1 + 1) )
  {
    v3 = *(char **)(a1 + 80);
    v4 = *(_QWORD *)(a1 + 104) + 8 * v1;
    if ( !v3 )
      goto LABEL_7;
    if ( v3 == MmBadPointer )
      goto LABEL_7;
    v5 = *(_DWORD *)(a1 + 96);
    v6 = 0;
    if ( !v5 )
      goto LABEL_7;
    while ( 1 )
    {
      v7 = 336LL * v6;
      if ( *(_DWORD *)&v3[v7] == *(unsigned __int8 *)(v4 + 1) )
        break;
      if ( ++v6 >= v5 )
        goto LABEL_7;
    }
    if ( &v3[v7] )
    {
      v8 = *(unsigned __int16 *)(v4 + 2);
      if ( v8 > *(_DWORD *)(a1 + 156) )
        *(_DWORD *)(a1 + 156) = v8;
    }
    else
    {
LABEL_7:
      TraceLoggingGetClassCollectionFailed(a1, *(unsigned __int8 *)(v4 + 1));
    }
  }
  if ( !*(_DWORD *)(a1 + 156) )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 592),
      2,
      5,
      10,
      (__int64)&WPP_ecd2ca24c11633ef0ad81a84ac23a698_Traceguids,
      *(_QWORD *)a1);
  return *(unsigned int *)(a1 + 156);
}
