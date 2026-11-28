/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00F10DC
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F110C (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00F189C (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsReplaceLinkInDir @ 0x1C01955D8 (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsCombineLcbs @ 0x1C01C5B38 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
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
