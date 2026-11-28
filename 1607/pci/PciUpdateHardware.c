/*
 * XREFs of PciUpdateHardware @ 0x1C0003AF0
 * Callers:
 *     PciDeviceCallCritical @ 0x1C000380C (PciDeviceCallCritical.c)
 *     PciAttemptDeviceReset @ 0x1C004AA68 (PciAttemptDeviceReset.c)
 *     PciAssignSlotResources @ 0x1C004D8B0 (PciAssignSlotResources.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0003970 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0003BC0 (PciConnectDevice.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0003D94 (WPP_RECORDER_SF_DDL.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004BE0 (PciRestoreDeviceRegisters.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     PciReconnectDevice @ 0x1C0011680 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C001173C (PciResetBridge.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C00184C8 (ExpressRestoreTphRequesterCapability.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // edx
  char v9; // r8
  int v10; // edx
  char v11; // [rsp+30h] [rbp-18h]

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1456) + 16LL))(a1, a1 + 160);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = *(_DWORD *)(a1 + 28);
    v9 = v8 & 0x1F;
    v10 = (unsigned __int8)v8 >> 5;
    v11 = v10;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      v10,
      6,
      10,
      (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
      v9,
      v11,
      v4);
  }
  else
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1016);
    v5 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_QWORD *)(a1 + 1448) & 0x400000000LL) != 0 )
      PciResetBridge(a1);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
  {
    if ( *(_WORD *)(v7 + 1524) )
      ExpressRestoreTphRequesterCapability();
  }
  return v5;
}
