/*
 * XREFs of PciReconnectDevice @ 0x1C0012C70
 * Callers:
 *     PciUpdateHardware @ 0x1C0003890 (PciUpdateHardware.c)
 *     PciAccessRom @ 0x1C0019720 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C00311FC (PciApplyInitialHacks.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C00021F4 (ExpressPortObffEnable.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C00065AC (WPP_RECORDER_SF_DD.c)
 *     PciEnableSriovDecodes @ 0x1C001A570 (PciEnableSriovDecodes.c)
 */

void __fastcall PciReconnectDevice(__int64 a1)
{
  __int64 v2; // rax
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v4 = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
    v3 = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
      5u,
      6u,
      0xFu,
      (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
      v3,
      v4);
  }
  PciWriteDeviceConfig(a1, a1 + 62, 4u, 2);
  v2 = *(_QWORD *)(a1 + 136);
  *(_WORD *)(a1 + 62) = 0;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 238) )
      PciEnableSriovDecodes(a1);
    ExpressPortObffEnable(*(int **)(a1 + 136));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x400uLL);
}
