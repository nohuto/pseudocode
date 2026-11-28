/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C00296B4
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C0048B04 (TxfOverwriteAttribute.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00AADDC (NtfsCommonSetSecurityInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001373C (NtfsDereferenceSharedSecurity.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00E7B04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E7C58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // rsi
  ULONG v6; // eax
  __int64 v7; // r9
  __int64 v8; // r14
  int v9; // esi
  __int64 Scb; // rax
  __int64 v11; // rcx
  int v12; // [rsp+58h] [rbp-A0h] BYREF
  void *v13; // [rsp+60h] [rbp-98h]
  _BYTE v14[136]; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v15; // [rsp+110h] [rbp+18h] BYREF
  __int64 v16; // [rsp+118h] [rbp+20h]

  v15 = 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2033108LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 256) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 88) + 104LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2033144LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033144LL);
    }
    v5 = *(_QWORD *)(a2 + 192);
    v6 = RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(v5 + 28));
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033157LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033157LL);
    }
    LOBYTE(v7) = 1;
    v8 = NtfsCacheSharedSecurityByDescriptor(a1, v5 + 28, v6, v7);
    v16 = v8;
    memset(v14, 0, 0x58uLL);
    v15 = *(_DWORD **)(a2 + 192);
    v9 = *(_DWORD *)(a2 + 256);
    *(_QWORD *)(a2 + 192) = v8;
    *(_DWORD *)(a2 + 256) = *(_DWORD *)(v8 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v9 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
      {
        v12 = 0x20000;
        v13 = &unk_1C00579C4;
        NtfsDeleteAttributeRecord(a1, a2);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)&v12, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v11, v14);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a2 + 88), &v15);
  }
  return 0LL;
}
