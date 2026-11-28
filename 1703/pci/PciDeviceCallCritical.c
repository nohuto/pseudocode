/*
 * XREFs of PciDeviceCallCritical @ 0x1C0003570
 * Callers:
 *     PciPowerUpDevice @ 0x1C00014B0 (PciPowerUpDevice.c)
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C004E740 (ExpressPortExitLinkQuiescentMode.c)
 *     PciReadRomImage @ 0x1C0051734 (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciDeviceCallCritical(ULONG_PTR a1, __int64 (__fastcall *a2)(ULONG_PTR, ULONG_PTR), ULONG_PTR a3)
{
  bool v3; // bl
  unsigned int v5; // edi
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-18h]
  unsigned __int8 v8; // [rsp+60h] [rbp+8h] BYREF

  v3 = (*(_BYTE *)(a1 + 1432) & 4) != 0;
  if ( (*(_QWORD *)(a1 + 1448) & 0x2000000000LL) == 0 && (*(_BYTE *)(a1 + 1432) & 4) == 0 )
    return a2(a1, a3);
  Context[0] = 0x100000001LL;
  Context[1] = (ULONG_PTR)a2;
  Context[2] = a1;
  Context[3] = a3;
  v8 = 0;
  if ( v3 )
  {
    KdAcquireDebuggerLock(&v8);
    KdPowerTransitionEx(2147483652LL, 0LL);
  }
  KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
  v5 = v7;
  if ( v3 )
  {
    KdPowerTransitionEx(2147483649LL, 0LL);
    KdReleaseDebuggerLock(v8);
  }
  return v5;
}
