/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C00E6C20
 * Callers:
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(_QWORD *a1, __int64 a2, __int64 *a3, char a4, char a5)
{
  bool v8; // r14
  __int64 v9; // r15
  __int64 v10; // r12
  PSLIST_ENTRY v11; // rax
  __int64 v12; // rbx
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  int v17; // r9d
  const void *v18[10]; // [rsp+58h] [rbp-50h] BYREF
  char v19; // [rsp+B8h] [rbp+10h] BYREF
  PSLIST_ENTRY v20; // [rsp+C0h] [rbp+18h]
  char v21; // [rsp+C8h] [rbp+20h]

  v21 = a4;
  v8 = 0;
  v9 = *a3;
  LOWORD(v18[0]) = 2 * *(unsigned __int8 *)(*a3 + 9);
  WORD1(v18[0]) = v18[0];
  v18[1] = (const void *)(v9 + *(unsigned __int16 *)(v9 + 10));
  v10 = *(_QWORD *)(a2 + 104);
  v11 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v9, v18, 0, 0LL, &v19);
  v12 = (__int64)v11;
  v20 = v11;
  if ( !v10 && *(_QWORD *)(a2 + 104) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 203008LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 203008LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v12, v9, v14);
  if ( v19
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 104LL)))
    && !*(_QWORD *)(v12 + 264) )
  {
    LOBYTE(v13) = 1;
    NtfsCreateInternalAttributeStream((_DWORD)a1, v12, v13, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v16 = a3[4] + *(unsigned __int16 *)(a3[4] + 4);
    if ( v16 < a3[8] )
      v8 = *(_QWORD *)(v16 + 8) != 0LL;
  }
  NtfsDeleteAllocation((int)a1, -1, a5, v21);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v15, a3);
    memset(a3, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v12 + 168),
            (_DWORD *)(*(_QWORD *)(v12 + 168) + 8LL),
            *(_DWORD *)(v12 + 240),
            (PCUNICODE_STRING)(v12 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        203106,
        v17,
        *(_QWORD *)(v12 + 168) + 8LL,
        *(_QWORD *)(v12 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900031962LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 203106LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203106LL);
    }
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v12 + 168));
}
