/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00F7BD0
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0027138 (TxfLookupAclForTransaction.c)
 *     NtfsQuerySecurity @ 0x1C00B1BC4 (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01BF8EC (NtfsRepairStandardInformationSecurityId.c)
 *     TxfModifySecurity @ 0x1C01CDE5C (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C01CF1F8 (TxfNewFileCreate.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00DB7C0 (FindCachedSharedSecurityByHashUnsafe.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00F7DAC (AddCachedSharedSecurityUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00F7DF0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00F837C (NtfsSecurityDescriptorFlags.c)
 */

_DWORD *__fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  _DWORD **v7; // rbx
  _DWORD *PoolWithTag; // rbx
  __int64 v10; // rdx
  _DWORD *v11; // r14
  ULONG v12; // r13d
  _DWORD *CachedSharedSecurityByHashUnsafe; // rax
  void *Src; // [rsp+30h] [rbp-48h] BYREF
  ULONG pulResult; // [rsp+90h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v6 = (struct _FAST_MUTEX *)(a2 + 680);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 680));
  v7 = *(_DWORD ***)(a2 + 8LL * (a3 & 0x7F) + 2408);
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
        if ( RtlULongAdd(8u, v12, &pulResult) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2036357LL);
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
