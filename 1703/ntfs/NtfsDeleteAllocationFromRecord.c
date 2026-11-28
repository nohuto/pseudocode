/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  bool v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 Scb; // rax
  __int64 v12; // rbx
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  int v17; // r9d
  _WORD v18[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  char v20; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+18h]
  char v22; // [rsp+C8h] [rbp+20h]

  v22 = a4;
  v8 = 0;
  v9 = *a3;
  v18[0] = 2 * *(unsigned __int8 *)(*a3 + 9LL);
  v18[1] = v18[0];
  v19 = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 104);
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v9, (unsigned int)v18, 0, 0LL, (__int64)&v20);
  v12 = Scb;
  v21 = Scb;
  if ( !v10 && *(_QWORD *)(a2 + 104) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 202940LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 202940LL);
  }
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v12, v9);
  if ( v20
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 104LL)))
    && !*(_QWORD *)(v12 + 264) )
  {
    LOBYTE(v13) = 1;
    NtfsCreateInternalAttributeStream(a1, v12, v13, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v16 = a3[4] + *(unsigned __int16 *)(a3[4] + 4LL);
    if ( v16 < a3[8] )
      v8 = *(_QWORD *)(v16 + 8) != 0LL;
  }
  NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, a5, v22);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v14, a3);
    memset(a3, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(v12 + 168),
                             (PCUNICODE_STRING)(v12 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 203038, v17, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003191ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 203038LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203038LL);
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168), v15);
}
