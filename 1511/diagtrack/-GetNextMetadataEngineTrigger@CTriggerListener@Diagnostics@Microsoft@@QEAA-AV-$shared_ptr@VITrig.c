/*
 * XREFs of ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180043AC8
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004389C (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180043AF0 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnostics@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::GetNextMetadataEngineTrigger(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger(a1 + 120);
  return a2;
}
