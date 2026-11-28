/*
 * XREFs of TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0042A88
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     TxfReadVersion @ 0x1C01F3C28 (TxfReadVersion.c)
 * Callees:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01FAD2C (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

ULONG __fastcall TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(__int64 a1, __int64 a2)
{
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL)) )
    return TxfPublishCommittedChangesToDefaultReaderSection(a1, a2);
  else
    return ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL));
}
