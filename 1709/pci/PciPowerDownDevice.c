/*
 * XREFs of PciPowerDownDevice @ 0x1C0015480
 * Callers:
 *     PciDevice_SetPower @ 0x1C0014CE0 (PciDevice_SetPower.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0001FD0 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciCanDisableDeviceForPowerDown @ 0x1C0014204 (PciCanDisableDeviceForPowerDown.c)
 *     PciUpdateSaveRestoreData @ 0x1C00144E4 (PciUpdateSaveRestoreData.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0015A2C (PciSetHardwarePowerStateDispatch.c)
 *     WPP_RECORDER_SF_DqL @ 0x1C0015FDC (WPP_RECORDER_SF_DqL.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00174A4 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0017554 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C001794C (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0017C90 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C00194B0 (PciDisableInterrupts.c)
 *     ExpressDisableSvm @ 0x1C0019C3C (ExpressDisableSvm.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v8; // rcx
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  ULONG_PTR v13; // rcx
  int CanDisableDeviceForPowerDown; // esi

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( (v8 && (*(_DWORD *)(v8 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1456) & 0x20) != 0) && a2 - 2 <= 1 )
    return 3221226195LL;
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 80) + 352LL));
  if ( *(_DWORD *)(a1 + 1032) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1016);
    if ( *(_QWORD *)(a1 + 136) )
    {
      ExpressSavePortRegisters();
    }
    else if ( *(_QWORD *)(a1 + 128) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), v10, v11, v12);
  v13 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 1032) = a2;
  if ( v13 && (*(_DWORD *)(v13 + 96) & 4) != 0 )
  {
    ExpressDisableSvm(v13);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 136) + 208LL))(
      *(_QWORD *)(a1 + 64),
      a2,
      *(_QWORD *)(*(_QWORD *)(a1 + 136) + 216LL));
  }
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown(a1, a2, a3);
  if ( CanDisableDeviceForPowerDown == 2 )
    return 0LL;
  PciDisableInterrupts(a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 136) )
    goto LABEL_18;
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions();
    goto LABEL_18;
  }
  if ( !(unsigned __int8)ExpressCheckForPendingTransactions() )
  {
LABEL_18:
    if ( !CanDisableDeviceForPowerDown )
    {
      *(_DWORD *)(a1 + 1044) = 0;
      PciSetHardwarePowerStateDispatch(a1, a2);
    }
    return 0LL;
  }
  if ( !CanDisableDeviceForPowerDown )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x40000000uLL);
  *(_QWORD *)(a1 + 1184) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1339) = 0;
  KeSetTimer((PKTIMER)(a1 + 1208), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1272));
  return 259LL;
}
