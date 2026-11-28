/*
 * XREFs of PciPreScanProbeBridgePrefetchWindowCritical @ 0x1C000B108
 * Callers:
 *     PciPreScanProbeBridgePrefetchWindow @ 0x1C0031190 (PciPreScanProbeBridgePrefetchWindow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPreScanProbeBridgePrefetchWindowCritical(ULONG_PTR a1)
{
  bool v2; // zf
  unsigned int v3; // edi
  __int64 v4; // rcx
  ULONG_PTR Context[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-18h]
  char v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  Context[0] = 0x100000001LL;
  Context[2] = 0LL;
  v2 = *(_BYTE *)(a1 + 16) == 0;
  Context[1] = (ULONG_PTR)PciPreScanProbeBridgePrefetchWindowWorker;
  Context[3] = a1;
  if ( !v2 )
  {
    KdAcquireDebuggerLock(&v8);
    KdPowerTransitionEx(2147483652LL, 0LL);
  }
  KeIpiGenericCall((PKIPI_BROADCAST_WORKER)PciExecuteCriticalSystemRoutine, (ULONG_PTR)Context);
  v3 = v7;
  if ( *(_BYTE *)(a1 + 16) )
  {
    KdPowerTransitionEx(2147483649LL, 0LL);
    LOBYTE(v4) = v8;
    KdReleaseDebuggerLock(v4);
  }
  return v3;
}
