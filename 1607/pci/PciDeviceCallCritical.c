/*
 * XREFs of PciDeviceCallCritical @ 0x1C000380C
 * Callers:
 *     PciPowerUpDevice @ 0x1C00014AC (PciPowerUpDevice.c)
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C004B7F0 (ExpressPortExitLinkQuiescentMode.c)
 * Callees:
 *     PciUpdateHardware @ 0x1C0003AF0 (PciUpdateHardware.c)
 */

__int64 __fastcall PciDeviceCallCritical(ULONG_PTR a1, __int64 a2, ULONG_PTR a3, char a4)
{
  unsigned int v5; // edi
  __int64 v7; // rcx
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  if ( (*(_QWORD *)(a1 + 1448) & 0x2000000000LL) != 0 || a4 )
  {
    Context[2] = a1;
    Context[0] = 0x100000001LL;
    Context[1] = (ULONG_PTR)PciUpdateHardware;
    Context[3] = a3;
    LOBYTE(v10) = 0;
    if ( a4 )
      KdAcquireDebuggerLock(&v10);
    KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
    v5 = v9;
    if ( a4 )
    {
      LOBYTE(v7) = v10;
      KdReleaseDebuggerLock(v7);
    }
  }
  else
  {
    return (unsigned int)PciUpdateHardware(a1, a3);
  }
  return v5;
}
