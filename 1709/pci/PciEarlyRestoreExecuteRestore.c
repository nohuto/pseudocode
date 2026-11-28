/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x1C001144C
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C00110D0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0011204 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0011334 (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0001FD0 (PciDisconnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004860 (PciRestoreDeviceRegisters.c)
 *     PciConnectDevice @ 0x1C0004F70 (PciConnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  __int64 result; // rax

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1464) + 16LL))(a1, a1 + 160);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1016);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      return 0LL;
    }
  }
  return result;
}
