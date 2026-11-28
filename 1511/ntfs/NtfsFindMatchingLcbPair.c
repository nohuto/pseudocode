/*
 * XREFs of NtfsFindMatchingLcbPair @ 0x1C002126C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C0188C58 (NtfsBackoutFailedLinkRemove.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindMatchingLcbPair(_QWORD *a1)
{
  char v1; // r8
  _QWORD **v3; // r9
  _QWORD *i; // rdx
  _QWORD *v5; // r8

  v1 = *(_BYTE *)(a1[26] + 65LL) & 3;
  if ( v1 != 3 && v1 != 0 )
  {
    v3 = (_QWORD **)(a1[5] + 40LL);
    for ( i = *v3; i != v3; i = (_QWORD *)*i )
    {
      v5 = i - 6;
      if ( a1 != i - 6 && (*((_DWORD *)v5 + 1) & 2) == 0 && (*(_BYTE *)(v5[26] + 65LL) & 3) != 0 )
        return i - 6;
    }
  }
  return 0LL;
}
