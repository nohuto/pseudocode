/*
 * XREFs of ExpressPortExitLinkQuiescentMode @ 0x1C004ABA0
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0002948 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C00029E0 (PciProgramInterruptResource.c)
 */

__int64 __fastcall ExpressPortExitLinkQuiescentMode(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebp
  struct _KEVENT *v4; // rdi
  __int64 v5; // rdx
  ULONG_PTR i; // rsi
  int v7; // eax
  int v8; // eax

  if ( *(_DWORD *)a1 != 1937068364 )
    return 3221225485LL;
  v3 = 0;
  v4 = *(struct _KEVENT **)(*(_QWORD *)(a1 + 16) + 80LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v4[5], Executive, 0, 0, 0LL);
  for ( i = (ULONG_PTR)v4[4].Header.WaitListHead.Flink; i; i = *(_QWORD *)(i + 88) )
  {
    v7 = PciDeviceCallCritical(i, v5, 1uLL, (*(_BYTE *)(i + 1432) & 4) != 0);
    if ( v7 < 0 )
      v3 = v7;
    v8 = PciProgramInterruptResource(i);
    if ( v8 < 0 )
      v3 = v8;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 96), 0LL, 0x20u);
  }
  KeSetEvent(v4 + 5, 0, 0);
  KeLeaveCriticalRegion();
  KeSetEvent(v4 + 6, 0, 0);
  result = v3;
  *(_BYTE *)(a1 + 4) = 0;
  return result;
}
