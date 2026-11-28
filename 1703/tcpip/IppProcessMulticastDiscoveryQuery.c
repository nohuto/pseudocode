/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C00030A0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C018C900 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C004C9C8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C007E3D4 (IppSetMulticastDiscoveryVersion.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6)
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
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17600LL) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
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
      v10 = IppMillisecondsToTicks((a6 + 4) / 5u + 125000 * *(_DWORD *)(a1 + 768));
      v12 = v10 + v11;
      if ( !(v10 + v11) )
        v12 = 1;
      *(_DWORD *)(a1 + 4 * v9 + 756) = v12;
      IppTimerUpdateNextExpirationTick(v11, v12);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 752) )
      IppSetMulticastDiscoveryVersion(a1, (unsigned int)v9);
    memset(v19, 0, sizeof(v19));
    while ( 1 )
    {
      v13 = IppEnumerateAdaptiveTableEntry(a1 + 672, v19);
      if ( !v13 )
        break;
      LOBYTE(v14) = 1;
      IppProcessMulticastDiscoveryQueryForSingleGroup(v13 - 72, v14, 0, 0, a6);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
