/*
 * XREFs of HidpAllocatePingPongIrps @ 0x1C002A1CC
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0006A44 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 *     HidpSetMaxReportSize @ 0x1C0008270 (HidpSetMaxReportSize.c)
 *     HidpInitializePingPongIrps @ 0x1C002A23C (HidpInitializePingPongIrps.c)
 */

__int64 __fastcall HidpAllocatePingPongIrps(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // esi

  v1 = 0;
  v3 = 2;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL) )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 616),
      2,
      5,
      10,
      (__int64)&WPP_8b9fe889386e3781a7b249faa11729da_Traceguids,
      *(_QWORD *)a1);
    *(_DWORD *)(a1 + 160) = 0;
    *(_QWORD *)(a1 + 168) = MmBadPointer;
  }
  else if ( (unsigned int)HidpSetMaxReportSize(a1) )
  {
    do
    {
      *(_DWORD *)(a1 + 160) = v3;
      v3 >>= 1;
      v1 = HidpInitializePingPongIrps(a1);
      if ( v1 >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
        return (unsigned int)v1;
      }
    }
    while ( v3 >= 2 );
    *(_DWORD *)(a1 + 160) = 0;
  }
  return (unsigned int)v1;
}
