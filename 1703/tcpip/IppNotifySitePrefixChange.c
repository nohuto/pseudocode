/*
 * XREFs of IppNotifySitePrefixChange @ 0x1C004E92C
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C004EE00 (Ipv6pUpdateSitePrefix.c)
 *     IppAddSitePrefixEntry @ 0x1C0093CB8 (IppAddSitePrefixEntry.c)
 *     IppRemoveSitePrefixEntry @ 0x1C016330C (IppRemoveSitePrefixEntry.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C008AEB8 (IppDereferenceNsiClientContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppNotifySitePrefixChange(__int64 a1, int a2)
{
  volatile signed __int32 *v3; // r14
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  char *PoolWithTag; // rax
  char *v9; // rbp

  v3 = *(volatile signed __int32 **)(a1 + 16);
  result = *(_QWORD *)v3;
  v6 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    result = RoReferenceEx(v6 + 17448);
    if ( (_BYTE)result )
    {
      v7 = *(_QWORD *)(v6 + 17440);
      if ( !(unsigned __int8)RoReferenceEx(v7 + 304) )
        return IppDereferenceNsiClientContext(v6);
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x746E5049u);
      v9 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 304), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v7 + 312), 0, 0);
        return IppDereferenceNsiClientContext(v6);
      }
      memset(PoolWithTag, 0, 0x38uLL);
      *((_DWORD *)v9 + 6) = a2;
      *((_QWORD *)v9 + 2) = v9 + 56;
      *((_QWORD *)v9 + 1) = IppNotifySitePrefixChangeAtPassive;
      _InterlockedIncrement(v3 + 36);
      *(_OWORD *)(v9 + 56) = *(_OWORD *)a1;
      *(_OWORD *)(v9 + 72) = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(v9 + 88) = *(_OWORD *)(a1 + 32);
      *(_OWORD *)(v9 + 104) = *(_OWORD *)(a1 + 48);
      return NetioInsertWorkQueue(*(_QWORD *)v3 + 80LL, v9);
    }
  }
  return result;
}
