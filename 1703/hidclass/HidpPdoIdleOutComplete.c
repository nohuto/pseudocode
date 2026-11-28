/*
 * XREFs of HidpPdoIdleOutComplete @ 0x1C0017390
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpPdoIdleOutComplete(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      17,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 392), 0xFFFFFFFF) == 1 )
    HIDSM_AddEvent((KSPIN_LOCK *)(a4 + 624), 2018);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 560), (PVOID)0x50444954, 0x20u);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      18,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
}
