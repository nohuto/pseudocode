/*
 * XREFs of PciDisconnectDevice @ 0x1C00036E0
 * Callers:
 *     PciProbeForRequirements @ 0x1C0003610 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C0003890 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0010130 (PciEarlyRestoreExecuteRestore.c)
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0013CF4 (PciPowerDownDevice.c)
 *     PciConfigureIdeController @ 0x1C0017404 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C0019720 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C00311FC (PciApplyInitialHacks.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0036640 (PciDevice_DeviceEnumerated.c)
 *     PciConfigureBusNumbers @ 0x1C003D130 (PciConfigureBusNumbers.c)
 *     PciDevice_Stop @ 0x1C004D480 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004D570 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 * Callees:
 *     ExpressPortObffDisable @ 0x1C000380C (ExpressPortObffDisable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C00065AC (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciDisableSriovDecodes @ 0x1C001A50C (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx
  __int16 v4; // cx
  bool v5; // zf
  __int64 v6; // rax
  int v7; // edx
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1432);
  v8 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v7 = *(_DWORD *)(a1 + 28) & 0x1F;
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
        v7,
        6,
        14,
        (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
        *(_BYTE *)(a1 + 28) & 0x1F,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v8,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v3 = v8;
    *(_WORD *)(a1 + 62) = v8;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = (*(_BYTE *)(a1 + 1432) & 4) == 0;
    v8 = v4;
    if ( v5 )
      v8 = v4 & 0xFFFB;
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 238) )
        PciDisableSriovDecodes(a1);
      ExpressPortObffDisable(*(_QWORD *)(a1 + 136));
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                + 32LL)
                                                                                    + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v8,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1432), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
