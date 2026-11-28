/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00BDF88
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0027FA4 (TxfLookupAclForTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQuerySecurity @ 0x1C00D78B4 (NtfsQuerySecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0103C78 (NtfsLoadSecurityDescriptor.c)
 *     TxfModifySecurity @ 0x1C013767C (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01B5BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01C0FE4 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     RtlULongAdd @ 0x1C000AA40 (RtlULongAdd.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00B32E4 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00BDD44 (NtfsCacheSharedSecurityByDescriptor.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00BE164 (AddCachedSharedSecurityUnsafe.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00BE1A8 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00BE200 (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  _DWORD **v7; // rbx
  _DWORD *PoolWithTag; // rbx
  __int64 v10; // rdx
  _DWORD *v11; // r14
  ULONG v12; // r13d
  __int64 CachedSharedSecurityByHashUnsafe; // rax
  void *Src; // [rsp+30h] [rbp-48h] BYREF
  ULONG pulResult; // [rsp+90h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 672);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
  v7 = *(_DWORD ***)(a2 + 8LL * (a3 & 0x7F) + 2400);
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
    if ( MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, &Src, &Bcb) )
    {
      v11 = Src;
      v12 = *((_DWORD *)Src + 4);
      CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                           a2,
                                           (char *)Src + 20,
                                           v12 - 20,
                                           *(unsigned int *)Src);
      PoolWithTag = (_DWORD *)CachedSharedSecurityByHashUnsafe;
      if ( CachedSharedSecurityByHashUnsafe )
      {
        *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 8) = *(_OWORD *)v11;
        *(_DWORD *)(CachedSharedSecurityByHashUnsafe + 24) = v11[4];
      }
      else
      {
        if ( RtlULongAdd(8u, v12, &pulResult) < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2035597);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x5346744Eu);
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
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL));
    KeReleaseGuardedMutex(v6);
    if ( !PoolWithTag )
      return NtfsCacheSharedSecurityByDescriptor(a1, (__int64)SecurityDescriptor, Length, 0);
    return PoolWithTag;
  }
  return 0LL;
}
