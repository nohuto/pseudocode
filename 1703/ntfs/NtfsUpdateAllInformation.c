/*
 * XREFs of NtfsUpdateAllInformation @ 0x1C00EF048
 * Callers:
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     NtfsUpdateScbFromFileObject @ 0x1C0018AC0 (NtfsUpdateScbFromFileObject.c)
 *     TxfCompleteRequest @ 0x1C0028368 (TxfCompleteRequest.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C00EF280 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00FADC8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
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
  __int64 v13; // r14
  __int64 v14; // rbp
  __int64 v15; // r8
  int v16; // edx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx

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
          v18 = *(_QWORD *)(v8 + 24);
          ++*(_WORD *)(v8 + 8);
          ++*(_DWORD *)(v8 + 4);
          ExReleaseResourceLite((PERESOURCE)(v18 + 80));
          LOBYTE(v19) = 1;
          LOBYTE(v20) = 1;
          TxfCompleteRequest(a1, v20, v19);
          a1[45] = v8;
        }
        NtfsPrepareForUpdateDuplicate((_DWORD)a1, a4, (unsigned int)&a7, (unsigned int)&a8, 1, 0);
        v13 = a8;
        v14 = a7;
        LOBYTE(v12) = NtfsUpdateDuplicateInfo((__int64)a1, a4, a7, (PSLIST_ENTRY)a8);
        if ( !(_BYTE)v12 )
        {
          if ( v14 )
          {
            LOBYTE(v12) = NtfsUpdateLcbDuplicateInfo(a4, v14);
            v15 = *(_QWORD *)(a4 + 88);
            if ( *(_DWORD *)(v15 + 2444) )
            {
              v16 = *(_DWORD *)(a4 + 168) | *(_DWORD *)(v14 + 196);
              if ( (v16 & 0x40000000) != 0 )
                v17 = v16 & 0x1F4 | 8;
              else
                v17 = v16 & 0x1FC;
              if ( v17 )
              {
                if ( a6 )
                {
                  LODWORD(v12) = *(_DWORD *)(a6 + 4);
                  if ( (v12 & 8) == 0 )
                    LOBYTE(v12) = NtfsReportDirNotify(
                                    (_DWORD)a1,
                                    *(_QWORD *)(a6 + 72),
                                    v15,
                                    (int)a6 + 16,
                                    *(unsigned __int16 *)(a6 + 32),
                                    0LL,
                                    v17,
                                    3,
                                    *(_QWORD *)(v13 + 168));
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
