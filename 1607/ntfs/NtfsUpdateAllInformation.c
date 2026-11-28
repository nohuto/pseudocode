/*
 * XREFs of NtfsUpdateAllInformation @ 0x1C00F641C
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C000EC50 (NtfsUpdateScbFromFileObject.c)
 *     TxfCompleteRequest @ 0x1C0045A7C (TxfCompleteRequest.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00F664C (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00F6E84 (NtfsReleaseQuotaControlIfOwned.c)
 */

char __fastcall NtfsUpdateAllInformation(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rbp
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // edx
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx

  v8 = a1[45];
  NtfsUpdateScbFromFileObject(a3, a5, 1);
  if ( (*(_DWORD *)(a4 + 4) & 0x10) != 0 )
    NtfsUpdateStandardInformation((__int64)a1, a4);
  LODWORD(v12) = *(_DWORD *)(a5 + 184);
  if ( (v12 & 4) != 0 )
    LOBYTE(v12) = NtfsWriteFileSizes((__int64)a1, a5, 0LL, 0, 1, 0);
  if ( (*(_DWORD *)(a4 + 168) & 0xD00000FC) != 0 )
  {
    LODWORD(v12) = *(_DWORD *)(a4 + 4);
    if ( (v12 & 0x100) == 0 && (v12 & 0x20000) == 0 )
    {
      if ( !a8 || (v12 = *(_QWORD *)(a8 + 168), *(int *)(v12 + 160) >= 0) )
      {
        if ( !*(_WORD *)(a5 + 248) || *(_BYTE *)(*(_QWORD *)(a2 + 184) + 19LL) != 2 )
        {
          NtfsCheckpointCurrentTransaction((__int64)a1);
          NtfsReleaseQuotaControlIfOwned(a1);
        }
        if ( v8 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL), 1u);
          v16 = *(_QWORD *)(v8 + 24);
          ++*(_WORD *)(v8 + 8);
          ++*(_DWORD *)(v8 + 4);
          ExReleaseResourceLite((PERESOURCE)(v16 + 80));
          LOBYTE(v17) = 1;
          LOBYTE(v18) = 1;
          TxfCompleteRequest(a1, v18, v17);
          a1[45] = v8;
        }
        NtfsPrepareForUpdateDuplicate((int)a1, (TABLE_SEARCH_RESULT)a4, 1, 0);
        LOBYTE(v12) = NtfsUpdateDuplicateInfo((__int64)a1, a4, a7, (_SLIST_ENTRY *)a8);
        if ( !(_BYTE)v12 )
        {
          if ( a7 )
          {
            LOBYTE(v12) = NtfsUpdateLcbDuplicateInfo(a4, a7);
            v13 = *(_QWORD *)(a4 + 88);
            if ( *(_DWORD *)(v13 + 2396) )
            {
              v14 = *(_DWORD *)(a4 + 168) | *(_DWORD *)(a7 + 196);
              if ( (v14 & 0x40000000) != 0 )
                v15 = v14 & 0x1F4 | 8;
              else
                v15 = v14 & 0x1FC;
              if ( v15 )
              {
                if ( a6 )
                {
                  LODWORD(v12) = *(_DWORD *)(a6 + 4);
                  if ( (v12 & 8) == 0 )
                    LOBYTE(v12) = NtfsReportDirNotify(
                                    (_DWORD)a1,
                                    *(_QWORD *)(a6 + 72),
                                    v13,
                                    (int)a6 + 16,
                                    *(unsigned __int16 *)(a6 + 32),
                                    0LL,
                                    v15,
                                    3,
                                    *(_QWORD *)(a8 + 168));
                }
              }
            }
          }
          *(_DWORD *)(a4 + 168) = 0;
        }
      }
    }
  }
  *(_DWORD *)(a4 + 4) &= ~0x10u;
  _InterlockedAnd((volatile signed __int32 *)(a5 + 184), 0xFFFFFFFB);
  return v12;
}
