/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C0004860
 * Callers:
 *     PciUpdateHardware @ 0x1C0004EA0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C001144C (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     ExpressRestorePortRegisters @ 0x1C0004D38 (ExpressRestorePortRegisters.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00174DC (ExpressCompatibilityRestorePortRegisters.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0019860 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // r8
  __int64 v6; // rdx
  __int16 v8; // cx
  int v9; // eax
  __int64 v10; // [rsp+28h] [rbp-40h]
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int16 v12; // [rsp+70h] [rbp+8h] BYREF
  __int16 v13; // [rsp+80h] [rbp+18h] BYREF
  __int16 v14; // [rsp+88h] [rbp+20h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 4,
         60,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0x3CuLL, 0LL);
  v4 = *(_BYTE *)(a1 + 44);
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
      goto LABEL_4;
    PciReadDeviceConfig(a1, &v12, 0x3Eu, 2u);
    *(_WORD *)(a2 + 6) = v12 & 0x4C0 | *(_WORD *)(a2 + 6) & 0xFB3F;
  }
  v8 = *(_WORD *)(a2 + 6);
  v9 = *(_DWORD *)(a1 + 1456);
  v12 = v8;
  if ( (v9 & 0x1000000) != 0 )
    v12 = v8 & 0xFFFB;
  PciWriteDeviceConfig(a1, (__int64)&v12, 0x3Eu, 2);
  PciReadDeviceConfig(a1, &v12, 0x3Eu, 2u);
  if ( (*(_BYTE *)(a2 + 6) & 4) != 0 && (*(_DWORD *)(a1 + 1456) & 0x1000400) == 0LL && (v12 & 4) == 0 )
  {
    LODWORD(v10) = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
      2u,
      6u,
      0xBu,
      (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
      v10,
      (*(_DWORD *)(a1 + 28) >> 5) & 7);
    return 3221225628LL;
  }
  PciWriteDeviceConfig(a1, a1 + 24, 0x18u, 1);
  PciWriteDeviceConfig(a1, a2 + 8, 0x19u, 1);
  PciWriteDeviceConfig(a1, a2 + 9, 0x1Au, 1);
LABEL_4:
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 2,
         12,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0xCuLL, 0LL);
  if ( (*(_BYTE *)(a1 + 1440) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, &v13, 0xCu, 1u);
    if ( v13 == *(unsigned __int8 *)(a2 + 2) && v13 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 28) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
        5u,
        6u,
        0xCu,
        (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
        v11,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1440), 0xFFFFFFFFFFFFFFFEuLL);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a2 + 3,
         13,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 0xDuLL, 0LL);
  if ( *(_BYTE *)(a1 + 55) )
    PciProgramHtMsiMapCapability(a1);
  v5 = *(unsigned int *)(a1 + 28);
  v6 = *(unsigned int *)(a1 + 24);
  v14 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         v6,
         v5,
         &v14,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  if ( *(_QWORD *)(a1 + 136) )
  {
    ExpressRestorePortRegisters();
  }
  else if ( *(_QWORD *)(a1 + 128) )
  {
    ExpressCompatibilityRestorePortRegisters();
  }
  return 0LL;
}
