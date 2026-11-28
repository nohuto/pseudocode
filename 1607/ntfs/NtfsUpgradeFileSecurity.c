/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C0040A68
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004711C (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0112044 (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C00212E0 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DB478 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00F7A84 (NtfsLoadSecurityDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // r14
  int v6; // esi
  __int64 Scb; // rax
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-B8h]
  int v10; // [rsp+58h] [rbp-A0h] BYREF
  __int64 *v11; // [rsp+60h] [rbp-98h]
  __int64 v12[17]; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v13; // [rsp+110h] [rbp+18h] BYREF
  __int64 v14; // [rsp+118h] [rbp+20h]

  v13 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 2033583LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 248) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 88) + 104LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 2033619LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033619LL);
    }
    if ( !RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2033632LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033632LL);
    }
    v5 = NtfsCacheSharedSecurityByDescriptor(a1);
    v14 = v5;
    memset(v12, 0, 0x58uLL);
    v13 = *(_DWORD **)(a2 + 192);
    v6 = *(_DWORD *)(a2 + 248);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 680LL));
    *(_QWORD *)(a2 + 192) = v5;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 88) + 680LL));
    *(_DWORD *)(a2 + 248) = *(_DWORD *)(v5 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v6 )
    {
      LODWORD(v9) = 0;
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v9, (__int64)v12) )
      {
        v10 = 0x20000;
        v11 = qword_1C00285A0;
        NtfsDeleteAttributeRecord(a1, a2);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)&v10, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v8, v12);
    NtfsDereferenceSharedSecurity(*(_QWORD *)(a2 + 88), &v13);
  }
  return 0LL;
}
