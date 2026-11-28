/*
 * XREFs of HidpPowerUpPdos @ 0x1C0012E98
 * Callers:
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012660 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C00059AC (HidpFdoUpdatePdosInStableState.c)
 *     HidpPdoRequestDIrp @ 0x1C0012D34 (HidpPdoRequestDIrp.c)
 */

void __fastcall HidpPowerUpPdos(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // edi

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      10,
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  v2 = *(_DWORD **)(a1 + 200);
  if ( !v2 || v2 == MmBadPointer )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 392), 0);
LABEL_10:
    HidpFdoUpdatePdosInStableState(a1, 1);
    goto LABEL_11;
  }
  v3 = 0;
  _InterlockedExchange((volatile __int32 *)(a1 + 392), *v2 + 1);
  if ( **(_DWORD **)(a1 + 200) )
  {
    do
      HidpPdoRequestDIrp(
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * v3++) + 32LL,
        (POWER_STATE)1,
        (REQUEST_POWER_COMPLETE *)HidpPdoPowerUpPoCompletion);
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
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
}
