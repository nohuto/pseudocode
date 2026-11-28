/*
 * XREFs of NtfsResizeCorruptLog @ 0x1C018189C
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0121360 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsResizeCorruptLog(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  int v7; // r9d
  signed __int64 v8; // r9
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  size_t v10; // [rsp+40h] [rbp-78h]
  __int64 v11[12]; // [rsp+50h] [rbp-68h] BYREF

  memset(v11, 0, 0x58uLL);
  LODWORD(v10) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (const UNICODE_STRING *)(a2 + 248),
          0LL,
          0,
          0LL,
          v10,
          (__int64)v11)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 4391536, v7, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900430270LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 4391536LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 4391536LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 168), v11[0], 1, v11);
  if ( *(_DWORD *)(a2 + 32) != a3 )
  {
    LODWORD(Length) = a3;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 168), 0, 0LL, Length, 1, 0, 1, 1, v11);
    if ( a3 )
    {
      NtfsUpdateScbFromAttribute(a1, a2, v11[0], v8);
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 7, (int **)v11);
      *(_DWORD *)(a2 + 496) |= 0x40u;
      *(_DWORD *)(a2 + 240) = 0;
    }
  }
  NtfsCleanupAttributeContext(v6, v11);
}
