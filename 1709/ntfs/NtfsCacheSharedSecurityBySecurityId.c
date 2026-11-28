/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C002CDF4 (TxfLookupAclForTransaction.c)
 *     NtfsQuerySecurity @ 0x1C00B84F0 (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     TxfNewFileCreate @ 0x1C0161194 (TxfNewFileCreate.c)
 *     TxfModifySecurity @ 0x1C016292C (TxfModifySecurity.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01AA320 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E3230 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01EE6E0 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00EEEB0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00FCB60 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00FCE80 (AddCachedSharedSecurityUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00FCECC (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityBySecurityId(_DWORD *a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  _DWORD **v7; // rbx
  _DWORD *PoolWithTag; // rbx
  __int64 v10; // rdx
  _DWORD *v11; // r14
  unsigned int v12; // r13d
  _DWORD *CachedSharedSecurityByHashUnsafe; // rax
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
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v10 + 168), v10, 0);
    KeAcquireGuardedMutex(v6);
    if ( MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, (const void **)&Src, (__int64)&Bcb) )
    {
      v11 = Src;
      v12 = *((_DWORD *)Src + 4);
      CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                           a2,
                                           (char *)Src + 20,
                                           v12 - 20,
                                           *(_DWORD *)Src);
      PoolWithTag = CachedSharedSecurityByHashUnsafe;
      if ( CachedSharedSecurityByHashUnsafe )
      {
        *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 2) = *(_OWORD *)v11;
        CachedSharedSecurityByHashUnsafe[6] = v11[4];
      }
      else
      {
        if ( v12 >= 0xFFFFFFF8 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 2036146LL);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v12 + 8, 0x5346744Eu);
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
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL));
    KeReleaseGuardedMutex(v6);
    if ( !PoolWithTag )
      return NtfsCacheSharedSecurityByDescriptor((__int64)a1, (__int64)SecurityDescriptor, Length, 0);
    return PoolWithTag;
  }
  return 0LL;
}
