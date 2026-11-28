/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00EE3CC
 * Callers:
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C010D574 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C019E478 (NtfsRenameToPrivateDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01ADAAC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsCombineLcbs @ 0x1C01E18EC (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r9
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 40);
  v3 = 0LL;
  for ( i = *(_QWORD **)(a1 + 40); i != v2; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 11) & 2) == 0 && *(_BYTE *)(i[20] + 65LL) == a2 )
      return i - 6;
  }
  return (_QWORD *)v3;
}
