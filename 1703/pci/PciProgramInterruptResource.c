/*
 * XREFs of PciProgramInterruptResource @ 0x1C00033E0
 * Callers:
 *     PciPowerUpDevice @ 0x1C00014B0 (PciPowerUpDevice.c)
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C004E740 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C0050BB0 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     PciProgramMsiInterrupt @ 0x1C00045E0 (PciProgramMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciMaskMsiXInterrupt @ 0x1C001777C (PciMaskMsiXInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1C0017BB4 (PciProgramMsiXInterrupt.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned __int8 v4; // al
  __int64 v5; // r8
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // ecx
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+38h] [rbp-30h]
  _WORD v14[19]; // [rsp+42h] [rbp-26h] BYREF
  __int16 v15; // [rsp+70h] [rbp+8h] BYREF
  __int16 v16; // [rsp+78h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 45) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v16,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v2 = *(unsigned int *)(a1 + 28);
    v3 = *(unsigned int *)(a1 + 24);
    v16 |= 0x400u;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                       + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           v3,
           v2,
           &v16,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 53) )
    PciMaskMsiXInterrupt(a1);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 )
  {
    PciReadDeviceConfig(a1, v14, (unsigned int)v4 + 2, 2LL);
    v5 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 2;
    v14[0] &= ~1u;
    PciWriteDeviceConfig(a1, v14, v5, 2LL);
  }
  v6 = *(_DWORD *)(a1 + 840);
  if ( v6 != 2 )
  {
    v10 = v6 - 1;
    if ( !v10 )
      goto LABEL_14;
    if ( v10 == 2 )
    {
      v7 = PciProgramMsiXInterrupt(a1);
      goto LABEL_10;
    }
    if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 && (*(_BYTE *)(a1 + 39) & 5) != 5 )
    {
LABEL_14:
      PciReadDeviceConfig(a1, &v15, 4LL, 2LL);
      v15 &= ~0x400u;
      PciWriteDeviceConfig(a1, &v15, 4LL, 2LL);
    }
    return 0LL;
  }
  v7 = PciProgramMsiInterrupt(a1);
LABEL_10:
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = v7;
    v12 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
    LODWORD(v11) = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
      2u,
      6u,
      0xAu,
      (__int64)&WPP_1e4370c01013350354df7d4a4be00934_Traceguids,
      v11,
      v12,
      v13);
  }
  return v8;
}
