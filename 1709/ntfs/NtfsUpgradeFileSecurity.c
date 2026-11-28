/*
 * XREFs of NtfsUpgradeFileSecurity @ 0x1C002E108
 * Callers:
 *     TxfOverwriteAttribute @ 0x1C004C14C (TxfOverwriteAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0141728 (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C0026CCC (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00EEB58 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // r14
  int v6; // esi
  __int64 Scb; // rax
  __int64 v8; // rcx
  int v9; // [rsp+58h] [rbp-A0h] BYREF
  const WCHAR *v10; // [rsp+60h] [rbp-98h]
  _BYTE v11[136]; // [rsp+70h] [rbp-88h] BYREF
  _DWORD *v12; // [rsp+110h] [rbp+18h] BYREF
  __int64 v13; // [rsp+118h] [rbp+20h]

  v12 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 2033547LL);
  if ( !*(_QWORD *)(a2 + 192) )
    NtfsLoadSecurityDescriptor(a1, a2);
  if ( !*(_DWORD *)(a2 + 256) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 88) + 104LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2033583LL);
      NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 2033583LL);
    }
    if ( !RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 192) + 28LL)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2033596LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2033596LL);
    }
    v5 = NtfsCacheSharedSecurityByDescriptor(a1);
    v13 = v5;
    memset(v11, 0, 0x58uLL);
    v12 = *(_DWORD **)(a2 + 192);
    v6 = *(_DWORD *)(a2 + 256);
    *(_QWORD *)(a2 + 192) = v5;
    *(_DWORD *)(a2 + 256) = *(_DWORD *)(v5 + 12);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
      NtfsGrowStandardInformation(a1, a2);
    if ( !v6 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
      {
        v9 = 0x20000;
        v10 = &word_1C005C864;
        NtfsDeleteAttributeRecord(a1, a2, 7LL, v11);
        Scb = NtfsCreateScb(a1, a2, 80, (unsigned int)&v9, 1, 0LL, 0LL);
        if ( Scb )
          *(_DWORD *)(Scb + 496) |= 0x40u;
      }
    }
    NtfsUpdateStandardInformation(a1, a2);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v8, v11);
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a2 + 88), &v12);
  }
  return 0LL;
}
