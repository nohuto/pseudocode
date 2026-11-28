/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C00FF244
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFillStandardInfo @ 0x1C00FF660 (NtfsFillStandardInfo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v8; // si
  signed __int64 v9; // r9
  __int64 v10; // rcx
  size_t v11; // [rsp+40h] [rbp-88h]
  __int64 v12[12]; // [rsp+60h] [rbp-68h] BYREF

  v8 = 0;
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    memset(v12, 0, 0x58uLL);
    v8 = 1;
    LODWORD(v11) = 0;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(a3 + 168),
           (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
           *(_DWORD *)(a3 + 240),
           (const UNICODE_STRING *)(a3 + 248),
           0LL,
           0,
           0LL,
           v11,
           (__int64)v12) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v12[0], v9);
    }
    else if ( *(_DWORD *)(a3 + 240) != 160 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 985452, v9, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F096CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 985452LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 985452LL);
    }
  }
  NtfsFillStandardInfo(a1, a6);
  if ( v8 )
    NtfsCleanupAttributeContext(v10, v12);
}
