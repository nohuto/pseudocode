/*
 * XREFs of USBPORT_IsHybridSleepState @ 0x1C0003500
 * Callers:
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00024D4 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C000325C (USBPORT_FdoSystemPowerState.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_IsHybridSleepState(__int64 a1, __int64 a2, int *a3)
{
  char v6; // si
  __int64 v7; // rbx
  int v8; // eax

  v6 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v7 = *(_QWORD *)(a2 + 184);
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  v8 = (*(_DWORD *)(v7 + 8) >> 8) & 0xF;
  if ( *(_DWORD *)(v7 + 24) != v8 )
  {
    *a3 = v8;
    return 1;
  }
  return v6;
}
