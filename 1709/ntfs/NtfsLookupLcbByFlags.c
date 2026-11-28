/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00AB810
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsSyncLinkShareAccess @ 0x1C00AB7C8 (NtfsSyncLinkShareAccess.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00ABF74 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C01B181C (NtfsRenameToPrivateDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01C10EC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsCombineLcbs @ 0x1C01F3754 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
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
    if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[20] + 65LL) == a2 )
      return i - 7;
  }
  return (_QWORD *)v3;
}
