/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00E7EB0
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0029258 (TxfLookupAclForTransaction.c)
 *     NtfsQuerySecurity @ 0x1C00B40F0 (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     TxfModifySecurity @ 0x1C014FF74 (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01D1440 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01DC8C4 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00E8090 (AddCachedSharedSecurityUnsafe.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00E80DC (FindCachedSharedSecurityByHashUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00E8138 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00E8640 (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  _DWORD **v7; // rbx
  _DWORD *PoolWithTag; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  _DWORD *v12; // r14
  unsigned int v13; // r13d
  __int64 CachedSharedSecurityByHashUnsafe; // rax
  void *Src; // [rsp+30h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 728);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
  v7 = *(_DWORD ***)(a2 + 8LL * (a3 & 0x7F) + 2456);
  if ( v7 )
  {
    PoolWithTag = *v7;
    if ( PoolWithTag )
    {
      if ( PoolWithTag[3] == a3 )
      {
        ++*PoolWithTag;
        KeReleaseGuardedMutex(v6);
        return PoolWithTag;
      }
    }
  }
  PoolWithTag = 0LL;
  KeReleaseGuardedMutex(v6);
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
    KeAcquireGuardedMutex(v6);
    if ( (unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, (unsigned int)&Src, (__int64)&Bcb) )
    {
      v12 = Src;
      v13 = *((_DWORD *)Src + 4);
      CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                           a2,
                                           (char *)Src + 20,
                                           v13 - 20,
                                           *(unsigned int *)Src);
      PoolWithTag = (_DWORD *)CachedSharedSecurityByHashUnsafe;
      if ( CachedSharedSecurityByHashUnsafe )
      {
        *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 8) = *(_OWORD *)v12;
        *(_DWORD *)(CachedSharedSecurityByHashUnsafe + 24) = v12[4];
      }
      else
      {
        if ( v13 >= 0xFFFFFFF8 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2035631LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v13 + 8, 0x5346744Eu);
        *PoolWithTag = 0;
        PoolWithTag[1] = NtfsSecurityDescriptorFlags((char *)Src + 20);
        memmove(PoolWithTag + 2, Src, *((unsigned int *)Src + 4));
      }
      ++*PoolWithTag;
      AddCachedSharedSecurityUnsafe(a2, PoolWithTag);
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL), v11);
    KeReleaseGuardedMutex(v6);
    if ( !PoolWithTag )
      return NtfsCacheSharedSecurityByDescriptor(a1, (__int64)SecurityDescriptor, Length, 0);
    return PoolWithTag;
  }
  return 0LL;
}
