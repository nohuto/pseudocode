/*
 * XREFs of PciPowerUpDevice @ 0x1C00156EC
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C0015800 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0002210 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C0005120 (PciProgramInterruptResource.c)
 *     ExpressBridgeRetrainLink @ 0x1C0005F90 (ExpressBridgeRetrainLink.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0015A2C (PciSetHardwarePowerStateDispatch.c)
 *     PciConfigureIdeController @ 0x1C00190BC (PciConfigureIdeController.c)
 *     ExpressEnableSvm @ 0x1C0019D30 (ExpressEnableSvm.c)
 */

__int64 __fastcall PciPowerUpDevice(ULONG_PTR a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rcx
  signed __int32 v5; // et0
  __int64 v6; // rcx
  bool v7; // dl
  __int64 v8; // rcx
  __int64 v9; // r8

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1LL) == -1073741608 )
    return 3221225688LL;
  if ( (*(_BYTE *)(a1 + 1456) & 0x10) != 0 )
    goto LABEL_8;
  if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1440) >> 7;
    PciConfigureIdeController(a1, v2);
  }
  PciDeviceCallCritical(a1, (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_8:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)1);
    v4 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 1032) = 1;
    v5 = _InterlockedAdd((volatile signed __int32 *)(v4 + 352), 0xFFFFFFFF);
    v6 = *(_QWORD *)(a1 + 136);
    v7 = v5 == 0;
    if ( v6 )
    {
      v8 = *(_QWORD *)(v6 + 32);
      if ( v8 )
      {
        if ( v7 )
          ExpressBridgeRetrainLink(v8);
      }
    }
    v9 = *(_QWORD *)(a1 + 136);
    if ( !v9 )
      return 0LL;
    if ( (*(_DWORD *)(v9 + 96) & 4) == 0 )
      return 0LL;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v9 + 208))(*(_QWORD *)(a1 + 64), 1LL, *(_QWORD *)(v9 + 216));
    result = ExpressEnableSvm(*(_QWORD *)(a1 + 136));
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
