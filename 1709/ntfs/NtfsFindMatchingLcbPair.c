/*
 * XREFs of NtfsFindMatchingLcbPair @ 0x1C002928C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfDeleteFile @ 0x1C0161F00 (TxfDeleteFile.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C01B16F4 (NtfsBackoutFailedLinkRemove.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindMatchingLcbPair(_QWORD *a1)
{
  char v1; // r8
  _QWORD **v3; // r9
  _QWORD *i; // rdx
  _QWORD *v5; // r8

  v1 = *(_BYTE *)(a1[27] + 65LL) & 3;
  if ( v1 != 3 && v1 != 0 )
  {
    v3 = (_QWORD **)(a1[6] + 40LL);
    for ( i = *v3; i != v3; i = (_QWORD *)*i )
    {
      v5 = i - 7;
      if ( a1 != i - 7 && (*((_DWORD *)v5 + 1) & 2) == 0 && (*(_BYTE *)(v5[27] + 65LL) & 3) != 0 )
        return i - 7;
    }
  }
  return 0LL;
}
