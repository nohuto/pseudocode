/*
 * XREFs of USBPORT_SetHcFdoPowerState @ 0x1C0003468
 * Callers:
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x1C0001A18 (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x1C0001B80 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0001D80 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x1C0002330 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C00024D4 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_PoRequestCompletionDx @ 0x1C00026F0 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C0002804 (USBPORT_SynchronizeUsbControllersResume.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x1C000301C (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PowerUpPhase2 @ 0x1C0003174 (USBPORT_PowerUpPhase2.c)
 *     USBPORT_FdoSystemPowerState @ 0x1C000325C (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00382F0 (USBPORT_CompleteHubPdoWaitWake.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetHcFdoPowerState(__int64 a1, __int64 a2, int a3, int a4)
{
  ULONG_PTR v4; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4);
  v8 = ((unsigned __int8)*(_DWORD *)(v4 + 1672) + 1) & 7;
  *(_DWORD *)(v4 + 1672) = v8;
  v8 *= 32LL;
  *(_DWORD *)(v8 + v4 + 5520) = a4;
  v9 = *(_DWORD *)(v4 + 1680);
  *(_DWORD *)(v8 + v4 + 5528) = a3;
  *(_DWORD *)(v8 + v4 + 5524) = v9;
  *(_QWORD *)(v8 + v4 + 5536) = a2;
  result = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(v8 + v4 + 5544) = MEMORY[0xFFFFF78000000014];
  *(_DWORD *)(v4 + 1680) = a3;
  return result;
}
