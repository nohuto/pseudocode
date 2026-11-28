/*
 * XREFs of HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013040
 * Callers:
 *     HIDSM_SendingD0IrpsToAllPDOs @ 0x1C00149A0 (HIDSM_SendingD0IrpsToAllPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000603C (HidpFdoUpdatePdosInStableState.c)
 *     HidpPdoRequestDIrp @ 0x1C0013654 (HidpPdoRequestDIrp.c)
 */

void __fastcall HidpFdoSendD0IrpsToAllPDOs(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edi

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      10,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
  v2 = *(_DWORD **)(a1 + 200);
  if ( !v2 || v2 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_10:
    HidpFdoUpdatePdosInStableState(a1, 1);
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 608), 2038);
    goto LABEL_11;
  }
  v3 = 0;
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v2 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      HidpPdoRequestDIrp(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v3++) + 32LL, 1LL, HidpPdoPowerUpPoCompletion);
    while ( v3 < **(_DWORD **)(a1 + 200) );
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 392), 0xFFFFFFFF) == 1 )
    goto LABEL_10;
LABEL_11:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      11,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
}
