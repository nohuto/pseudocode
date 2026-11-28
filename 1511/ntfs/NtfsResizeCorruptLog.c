/*
 * XREFs of NtfsResizeCorruptLog @ 0x1C0148B24
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C010EC74 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0110560 (NtfsCreateCorruptLog.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsResizeCorruptLog(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  int v8; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  __int64 v10[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v10)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 4391536, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900430270LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 4391536);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 4391536LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 168), v10[0], 1, v10);
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    LODWORD(Length) = a3;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 168), 0, 0LL, Length, 1, 0, 1, 1, v10);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, v10[0], v8);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7, (int **)v10);
      *(_DWORD *)(a2 + 496) |= 0x40u;
      *(_DWORD *)(a2 + 240) = 0;
    }
  }
  NtfsCleanupAttributeContext(v6, v10);
}
