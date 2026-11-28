/*
 * XREFs of IPSecRebalanceOffloadedSas @ 0x1C02397B0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C000BC98 (IPSecDeRefItomIf.c)
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C000EFA8 (IPsecItomModifyFlagsAtomic.c)
 *     AleReleaseEndpointLock @ 0x1C013ED18 (AleReleaseEndpointLock.c)
 *     WfpStartTimer @ 0x1C0164EF0 (WfpStartTimer.c)
 *     IPSecAcquireLockItomIf @ 0x1C018C510 (IPSecAcquireLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0230474 (IPSecFindAndRefUpInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C0239E6C (IPsecDeleteLeastActiveEntry.c)
 */

__int64 __fastcall IPSecRebalanceOffloadedSas(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+78h] [rbp+10h] BYREF
  PVOID v11; // [rsp+80h] [rbp+18h] BYREF

  v10 = 0LL;
  result = IPSecFindAndRefUpInterface((__int64 *)a2, a2, &v10);
  v4 = v10;
  if ( !result )
  {
    v5 = *((_DWORD *)v10 + 25);
    if ( *((_DWORD *)v10 + 17) >= v5 )
    {
      v6 = v5 / 5;
      if ( !(v5 / 5) )
        v6 = 1;
      IPSecAcquireLockItomIf((__int64)v10, v9);
      do
      {
        if ( !(unsigned __int8)IPsecDeleteLeastActiveEntry(v4) )
          break;
        --v6;
      }
      while ( v6 );
      AleReleaseEndpointLock(v7, v9);
      result = WfpStartTimer(
                 (__int64)&IPSecRebalanceOffloadedSas,
                 1u,
                 (_LIST_ENTRY *)a2,
                 dword_1C01F8240,
                 (PKTIMER)(a2 + 8));
      if ( !result )
        return IPSecDeRefItomIf(v8, (__int64)&v10);
    }
  }
  if ( a2 )
  {
    v11 = (PVOID)a2;
    result = WfpNamedPoolFree(0x63527349u, &v11);
  }
  if ( v4 )
  {
    IPsecItomModifyFlagsAtomic((signed __int32 *)v4 + 48, 2, 0);
    return IPSecDeRefItomIf(v8, (__int64)&v10);
  }
  return result;
}
