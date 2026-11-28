/*
 * XREFs of PciPowerUpDevice @ 0x1C0001490
 * Callers:
 *     PciPowerUpDeviceTimerDpc @ 0x1C00012E0 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     ExpressBridgeRetrainLink @ 0x1C0002300 (ExpressBridgeRetrainLink.c)
 *     PciDeviceCallCritical @ 0x1C0002948 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C00029E0 (PciProgramInterruptResource.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0012448 (PciSetHardwarePowerStateDispatch.c)
 *     PciConfigureIdeController @ 0x1C0015754 (PciConfigureIdeController.c)
 */

__int64 __fastcall PciPowerUpDevice(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rax
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // r8
  void (__fastcall *v8)(_QWORD, __int64, _QWORD); // rax

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1LL) == -1073741608 )
    return 3221225688LL;
  if ( (*(_BYTE *)(a1 + 1448) & 0x10) != 0 )
    goto LABEL_8;
  if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1432) >> 7;
    PciConfigureIdeController(a1, v2);
  }
  PciDeviceCallCritical(a1, v2, 0LL, (*(unsigned __int8 *)(a1 + 1432) >> 2) & 1);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_8:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)1);
    v4 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 1032) = 1;
    v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 352), 0xFFFFFFFF) == 1;
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 && *(_QWORD *)(v6 + 32) && v5 )
      ExpressBridgeRetrainLink();
    v7 = *(_QWORD *)(a1 + 136);
    if ( v7 )
    {
      v8 = *(void (__fastcall **)(_QWORD, __int64, _QWORD))(v7 + 208);
      if ( v8 )
        v8(*(_QWORD *)(a1 + 64), 1LL, *(_QWORD *)(v7 + 216));
    }
    return 0LL;
  }
  return result;
}
