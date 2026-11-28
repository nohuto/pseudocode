/*
 * XREFs of IPSecRebalanceOffloadedSas @ 0x1C0200060
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0002564 (WfpNamedPoolFree.c)
 *     IPSecDeRefItomIf @ 0x1C0090EB8 (IPSecDeRefItomIf.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C0091378 (IPsecItomModifyFlagsAtomic.c)
 *     WfpStartTimer @ 0x1C014DD30 (WfpStartTimer.c)
 *     IPSecAcquireLockItomIf @ 0x1C016B8A4 (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x1C016B8F4 (IPSecReleaseLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C01F5460 (IPSecFindAndRefUpInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C02006D8 (IPsecDeleteLeastActiveEntry.c)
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
      IPSecReleaseLockItomIf(v7, v9);
      result = WfpStartTimer(
                 (__int64)&IPSecRebalanceOffloadedSas,
                 1u,
                 (_LIST_ENTRY *)a2,
                 dword_1C01BFA00,
                 (PKTIMER)(a2 + 8));
      if ( !result )
        return IPSecDeRefItomIf(v8, (PVOID *)&v10);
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
    return IPSecDeRefItomIf(v8, (PVOID *)&v10);
  }
  return result;
}
