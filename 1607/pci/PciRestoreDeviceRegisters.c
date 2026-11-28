/*
 * XREFs of PciRestoreDeviceRegisters @ 0x1C0004BE0
 * Callers:
 *     PciUpdateHardware @ 0x1C0003AF0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C000E55C (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressRestorePortRegisters @ 0x1C0005074 (ExpressRestorePortRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006AFC (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C00140D8 (ExpressCompatibilityRestorePortRegisters.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0016158 (PciProgramHtMsiMapCapability.c)
 */

__int64 __fastcall PciRestoreDeviceRegisters(__int64 a1, __int64 a2)
{
  char v4; // cl
  __int64 v5; // r8
  __int64 v6; // rdx
  __int16 v8; // cx
  int v9; // eax
  int v10; // edx
  __int16 v11; // [rsp+80h] [rbp+8h] BYREF
  __int16 v12; // [rsp+90h] [rbp+18h] BYREF
  __int16 v13; // [rsp+98h] [rbp+20h] BYREF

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
  if ( (unsigned __int8)(v4 - 1) <= 1u )
  {
    if ( v4 == 2 )
    {
      PciReadDeviceConfig(a1, &v11, 62LL);
      *(_WORD *)(a2 + 6) = v11 & 0x4C0 | *(_WORD *)(a2 + 6) & 0xFB3F;
    }
    v8 = *(_WORD *)(a2 + 6);
    v9 = *(_DWORD *)(a1 + 1448);
    v11 = v8;
    if ( (v9 & 0x1000000) != 0 )
      v11 = v8 & 0xFFFB;
    PciWriteDeviceConfig(a1, &v11, 62LL, 2LL);
    PciReadDeviceConfig(a1, &v11, 62LL);
    if ( (*(_WORD *)(a2 + 6) & 4) != 0 && (*(_DWORD *)(a1 + 1448) & 0x1000400) == 0LL && (v11 & 4) == 0 )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
        2,
        6,
        11,
        (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
        *(_BYTE *)(a1 + 28) & 0x1F,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
      return 3221225628LL;
    }
    PciWriteDeviceConfig(a1, a1 + 24, 24LL, 1LL);
    PciWriteDeviceConfig(a1, a2 + 8, 25LL, 1LL);
    PciWriteDeviceConfig(a1, a2 + 9, 26LL, 1LL);
  }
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
  if ( (*(_BYTE *)(a1 + 1432) & 1) != 0 )
  {
    PciReadDeviceConfig(a1, &v12, 12LL);
    if ( v12 == *(unsigned __int8 *)(a2 + 2) && v12 )
    {
      *(_WORD *)a2 |= 0x10u;
    }
    else if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v10 = *(_DWORD *)(a1 + 28) & 0x1F;
      LOBYTE(v10) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
        v10,
        6,
        12,
        (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
        *(_BYTE *)(a1 + 28) & 0x1F,
        (*(_DWORD *)(a1 + 28) >> 5) & 7);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1432), 0xFFFFFFFFFFFFFFFEuLL);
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
  v13 = *(_WORD *)a2 & 0xFBF8 | 0x400;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         v6,
         v5,
         &v13,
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
