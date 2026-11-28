/*
 * XREFs of NtfsQueryStandardInfo @ 0x1C00A1BD0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsFillStandardInfo @ 0x1C00CEB70 (NtfsFillStandardInfo.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsQueryStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, __int64 a6)
{
  char v8; // si
  int v9; // r9d
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // [rsp+40h] [rbp-88h]
  _QWORD v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v8 = 0;
  *a5 -= 24;
  if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
  {
    memset(v13, 0, 0x58uLL);
    v8 = 1;
    v12 = 0;
    if ( (unsigned __int8)NtfsLookupInFileRecord(
                            a1,
                            *(_QWORD *)(a3 + 168),
                            (PCUNICODE_STRING)(a3 + 248),
                            0LL,
                            0,
                            0LL,
                            v12,
                            (__int64)v13) )
    {
      NtfsUpdateScbFromAttribute(a1, a3, v13[0]);
    }
    else if ( *(_DWORD *)(a3 + 240) != 160 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 985566, v9, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x147000F09DELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 985566LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 985566LL);
    }
  }
  result = NtfsFillStandardInfo(a1, a6);
  if ( v8 )
    return NtfsCleanupAttributeContext(v11, v13);
  return result;
}
