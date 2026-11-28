/*
 * XREFs of HidpPdoPowerUpPoCompletion @ 0x1C00135A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000603C (HidpFdoUpdatePdosInStableState.c)
 */

void __fastcall HidpPdoPowerUpPoCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 392), 0xFFFFFFFF) == 1 )
  {
    HidpFdoUpdatePdosInStableState(a4, 1);
    HIDSM_AddEvent((KSPIN_LOCK *)(a4 + 608), 2038);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 560), (PVOID)0x50444954, 0x20u);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      16,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
}
