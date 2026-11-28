/*
 * XREFs of PciUpdateHardware @ 0x1C0003890
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C004D970 (PciAttemptDeviceReset.c)
 *     PciAssignSlotResources @ 0x1C0050BB0 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002E88 (WPP_RECORDER_SF_DDL.c)
 *     PciDisconnectDevice @ 0x1C00036E0 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0003960 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004150 (PciRestoreDeviceRegisters.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciReconnectDevice @ 0x1C0012C70 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C0012D34 (PciResetBridge.c)
 *     ExpressRestoreTphRequesterCapability @ 0x1C0019B68 (ExpressRestoreTphRequesterCapability.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // rcx

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1456) + 16LL))(a1, a1 + 160);
  v5 = v4;
  if ( v4 < 0 )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
      2u,
      6u,
      0xAu,
      (__int64)&WPP_4b7351d0eb823f3d36c5d0c9cfd1af5a_Traceguids,
      *(_DWORD *)(a1 + 28) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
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
