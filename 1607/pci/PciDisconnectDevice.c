/*
 * XREFs of PciDisconnectDevice @ 0x1C0003970
 * Callers:
 *     PciProbeForRequirements @ 0x1C00038A0 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C0003AF0 (PciUpdateHardware.c)
 *     PciDevice_Remove @ 0x1C0008660 (PciDevice_Remove.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C000E55C (PciEarlyRestoreExecuteRestore.c)
 *     PciPowerDownDevice @ 0x1C0012428 (PciPowerDownDevice.c)
 *     PciConfigureIdeController @ 0x1C0015ACC (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C0017F50 (PciAccessRom.c)
 *     PciConfigureBusNumbers @ 0x1C002C8B0 (PciConfigureBusNumbers.c)
 *     PciApplyInitialHacks @ 0x1C002EC14 (PciApplyInitialHacks.c)
 *     PciDevice_DeviceEnumerated @ 0x1C00341A0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_Stop @ 0x1C004A5E0 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004A6D0 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006AFC (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     PciDisableSriovDecodes @ 0x1C0018FB8 (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx
  __int16 v4; // cx
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // ecx
  int v9; // edx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  __int64 v13; // rdx
  void (__fastcall *v14)(_QWORD, _QWORD); // rax
  __int64 v15; // rcx
  int v16; // edx
  __int16 v17; // [rsp+50h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1432);
  v17 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v11 = *(_DWORD *)(a1 + 28) & 0x1F;
      LOBYTE(v11) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
        v11,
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
           &v17,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v3 = v17;
    *(_WORD *)(a1 + 62) = v17;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = (*(_BYTE *)(a1 + 1432) & 4) == 0;
    v17 = v4;
    if ( v5 )
      v17 = v4 & 0xFFFB;
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 238) )
        PciDisableSriovDecodes(a1);
      v7 = *(_QWORD *)(a1 + 136);
      v8 = *(_DWORD *)(v7 + 1552);
      if ( v8 )
      {
        v9 = *(_DWORD *)v7;
        if ( (*(int *)v7 < 2 || v9 >= 5) && (!v9 || (v12 = v9 - 1) == 0 || v12 == 4) && v8 != 3 )
        {
          v13 = *(_QWORD *)(v7 + 32);
          v14 = *(void (__fastcall **)(_QWORD, _QWORD))(v13 + 56);
          if ( v14 )
          {
            if ( !*(_DWORD *)(*(_QWORD *)(v7 + 8) + 28LL) )
              v14(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 696LL), 0LL);
          }
        }
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          v15 = *(_QWORD *)(v7 + 8);
          v16 = *(_DWORD *)(v15 + 28) & 0x1F;
          LOBYTE(v16) = 5;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(*(_QWORD *)(v15 + 80) + 720LL),
            v16,
            4,
            15,
            (__int64)&WPP_1f05db904b0138c1186252af48ffcb15_Traceguids,
            *(_BYTE *)(v15 + 28) & 0x1F,
            (*(_DWORD *)(v15 + 28) >> 5) & 7);
        }
        v10 = *(_QWORD *)(v7 + 8);
        *(_WORD *)(v7 + 44) &= 0x9FFFu;
        PciWriteDeviceConfig(v10, v7 + 44, (unsigned int)*(unsigned __int8 *)(v10 + 56) + 40, 2LL);
      }
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                + 32LL)
                                                                                    + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v17,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1432), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
