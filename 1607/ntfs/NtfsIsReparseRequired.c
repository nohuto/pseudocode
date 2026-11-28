/*
 * XREFs of NtfsIsReparseRequired @ 0x1C018A770
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C00CF780 (NtfsFindPrefix.c)
 * Callees:
 *     TxfGetCurrentFileInfo @ 0x1C00DEA6C (TxfGetCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C0109A78 (NtfsLookupOpenReparseEcp.c)
 */

char __fastcall NtfsIsReparseRequired(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bl
  int CurrentFileInfo; // eax
  __int64 v8; // rdx
  char IsNonEmptyDirectoryReparsePointAllowed; // al
  char v10; // cl
  char v11; // al

  v5 = 0;
  if ( (TxfGetCurrentFileInfo(a1, *(_QWORD *)(a2 + 112), 1, 1u, *(_QWORD *)(a2 + 184)) & 0x400) != 0 )
  {
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(a2 + 112), 0, 1u, *(_QWORD *)(a2 + 184));
    NtfsLookupOpenReparseEcp(a1, a2, CurrentFileInfo, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 112) + 160LL) & 0x10000000) == 0
      || (IsNonEmptyDirectoryReparsePointAllowed = FsRtlIsNonEmptyDirectoryReparsePointAllowed(
                                                     *(unsigned int *)(a2 + 204),
                                                     v8),
          v10 = 1,
          !IsNonEmptyDirectoryReparsePointAllowed) )
    {
      v10 = 0;
    }
    if ( !*(_WORD *)a3 || (v11 = 0, **(_WORD **)(a3 + 8) == 58) )
      v11 = 1;
    if ( !v10 && (!v11 || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
      return 1;
  }
  return v5;
}
