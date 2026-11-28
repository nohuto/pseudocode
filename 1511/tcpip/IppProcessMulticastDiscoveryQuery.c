/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C0066A18
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C0068FD0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C017767C (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0066BDC (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C00848E8 (IppSetMulticastDiscoveryVersion.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(_DWORD *a1, int a2, __int64 a3, int a4, __int64 a5, int a6)
{
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // r10d
  unsigned int v12; // ecx
  __int64 v13; // rax
  int v14; // edx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v17; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-50h] BYREF

  v9 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 17460LL) != 2 )
    return 3221225659LL;
  RtlAcquireWriteLock((__int64)(a1 + 94), &LockHandle);
  if ( a3 )
  {
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
    v17 = MulticastAddressOnInterfaceUnderLock;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppProcessMulticastDiscoveryQueryForSingleGroup(MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
      IppDereferenceLocalMulticastAddressUnderLock(v17);
    }
  }
  else
  {
    if ( (unsigned int)v9 <= 2 )
    {
      v10 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * a1[190], (a6 + 4) / 5u);
      v12 = v10 + v11;
      if ( !(v10 + v11) )
        v12 = 1;
      a1[v9 + 187] = v12;
      IppTimerUpdateNextExpirationTick(v11, v12);
    }
    if ( (int)v9 < a1[186] )
      IppSetMulticastDiscoveryVersion(a1, (unsigned int)v9);
    memset(v19, 0, sizeof(v19));
    while ( 1 )
    {
      v13 = IppEnumerateAdaptiveTableEntry(a1 + 166, v19);
      if ( !v13 )
        break;
      LOBYTE(v14) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup(v13 - 72, v14, 0, 0, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
