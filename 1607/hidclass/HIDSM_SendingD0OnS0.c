/*
 * XREFs of HIDSM_SendingD0OnS0 @ 0x1C0005500
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004A6C (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_SendingD0OnS0(__int64 a1)
{
  __int64 Context; // rbx

  Context = *(_QWORD *)(a1 + 960);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(Context + 592),
      5,
      9,
      43,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids,
      *(_QWORD *)Context);
  PoRequestPowerIrp(*(PDEVICE_OBJECT *)Context, 2u, (POWER_STATE)1, HidpFdoPowerUpPoCompletion, (PVOID)Context, 0LL);
  return 2013LL;
}
