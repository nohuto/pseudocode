/*
 * XREFs of HidpFdoSendD0IrpsToAllPDOs @ 0x1C00173DC
 * Callers:
 *     HIDSM_SendingD0IrpsToAllPDOs @ 0x1C00192E0 (HIDSM_SendingD0IrpsToAllPDOs.c)
 * Callees:
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007804 (HidpFdoUpdatePdosInStableState.c)
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     HidpPdoRequestDIrp @ 0x1C0017C68 (HidpPdoRequestDIrp.c)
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
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  v2 = *(_DWORD **)(a1 + 200);
  if ( !v2 || v2 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_10:
    HidpFdoUpdatePdosInStableState(a1, 1);
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 632), 2038);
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
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
}
