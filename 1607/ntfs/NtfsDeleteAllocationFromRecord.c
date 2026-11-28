/*
 * XREFs of NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0
 * Callers:
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsDeleteAllocationFromRecord(_QWORD *a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  bool v8; // r14
  __int64 v9; // r15
  bool v10; // r13
  __int64 Scb; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  int v15; // r9d
  size_t v16; // [rsp+40h] [rbp-68h]
  _WORD v17[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v18; // [rsp+60h] [rbp-48h]
  char v19; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+18h]
  char v21; // [rsp+C8h] [rbp+20h]

  v21 = a4;
  v8 = 0;
  v9 = *a3;
  v17[0] = 2 * *(unsigned __int8 *)(*a3 + 9LL);
  v17[1] = v17[0];
  v18 = v9 + *(unsigned __int16 *)(v9 + 10);
  v10 = *(_QWORD *)(a2 + 104) != 0LL;
  Scb = NtfsCreateScb((_DWORD)a1, a2, *(_DWORD *)v9, (unsigned int)v17, 0, 0LL, (__int64)&v19);
  v12 = Scb;
  v20 = Scb;
  if ( !v10 && *(_QWORD *)(a2 + 104) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 202903LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 202903LL);
  }
  NtfsAcquireExclusiveScbEx(a1, Scb, 0);
  if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((int)a1);
  if ( v19
    && (*(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL)
     || *(_QWORD *)(v12 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 168) + 104LL)))
    && !*(_QWORD *)(v12 + 264) )
  {
    NtfsCreateInternalAttributeStream((__int64)a1, v12, 1, 0, (__int64)L"8:", 0LL);
  }
  if ( a3[5] )
  {
    v14 = a3[4] + *(unsigned __int16 *)(a3[4] + 4LL);
    if ( v14 < a3[8] )
      v8 = *(_QWORD *)(v14 + 8) != 0LL;
  }
  NtfsDeleteAllocation((int)a1, 0x7FFFFFFFFFFFFFFFLL, a5, v21);
  if ( v8 )
  {
    NtfsCleanupAttributeContext(v13, a3);
    memset(a3, 0, 0x58uLL);
    LODWORD(v16) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (int)a1,
                             *(_QWORD *)(v12 + 168),
                             (int)v12 + 248,
                             0LL,
                             0,
                             0LL,
                             v16,
                             (__int64)a3)
      && (*(_DWORD *)(v12 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 203001, v15, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168));
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000318F9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 203001LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 203001LL);
    }
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v12 + 168));
}
