/*
 * XREFs of TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C00402F4
 * Callers:
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     TxfReadVersion @ 0x1C01D3AE0 (TxfReadVersion.c)
 * Callees:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01DAC98 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

ULONG __fastcall TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(__int64 a1, __int64 a2)
{
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL)) )
    return TxfPublishCommittedChangesToDefaultReaderSection(a1, a2);
  else
    return ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL));
}
