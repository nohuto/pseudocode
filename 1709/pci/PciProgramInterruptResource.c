/*
 * XREFs of PciProgramInterruptResource @ 0x1C0005120
 * Callers:
 *     PciPowerUpDevice @ 0x1C00156EC (PciPowerUpDevice.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C0050810 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C0052C80 (PciAssignSlotResources.c)
 * Callees:
 *     PciProgramMsiInterrupt @ 0x1C0003440 (PciProgramMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00052A4 (WPP_RECORDER_SF_DDL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciMaskMsiXInterrupt @ 0x1C001951C (PciMaskMsiXInterrupt.c)
 *     PciProgramMsiXInterrupt @ 0x1C0019954 (PciProgramMsiXInterrupt.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned __int8 v4; // al
  unsigned int v5; // r8d
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // ecx
  int v11; // edx
  _WORD v12[19]; // [rsp+42h] [rbp-26h] BYREF
  __int16 v13; // [rsp+70h] [rbp+8h] BYREF
  __int16 v14; // [rsp+78h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 45) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v14,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v2 = *(unsigned int *)(a1 + 28);
    v3 = *(unsigned int *)(a1 + 24);
    v14 |= 0x400u;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                       + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           v3,
           v2,
           &v14,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 53) )
    PciMaskMsiXInterrupt(a1);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 )
  {
    PciReadDeviceConfig(a1, v12, v4 + 2, 2u);
    v5 = *(unsigned __int8 *)(a1 + 52) + 2;
    v12[0] &= ~1u;
    PciWriteDeviceConfig(a1, (__int64)v12, v5, 2);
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
      PciReadDeviceConfig(a1, &v13, 4u, 2u);
      v13 &= ~0x400u;
      PciWriteDeviceConfig(a1, (__int64)&v13, 4u, 2);
    }
    return 0LL;
  }
  v7 = PciProgramMsiInterrupt(a1, a1 + 840);
LABEL_10:
  v8 = v7;
  if ( v7 < 0 )
  {
    v11 = *(_DWORD *)(a1 + 28) & 0x1F;
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
      v11,
      6,
      10,
      (__int64)&WPP_1e4370c01013350354df7d4a4be00934_Traceguids,
      *(_BYTE *)(a1 + 28) & 0x1F,
      (*(_DWORD *)(a1 + 28) >> 5) & 7,
      v7);
  }
  return v8;
}
