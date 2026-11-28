/*
 * XREFs of ?GetNextMetadataEngineTrigger@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF6E8
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180004AFC (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x180021140 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnostics@.c)
 */

Microsoft::Diagnostics::CETWTrigger **__fastcall Microsoft::Diagnostics::CTriggerListener::GetNextMetadataEngineTrigger(
        __int64 a1,
        Microsoft::Diagnostics::CETWTrigger **a2)
{
  Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger(a1 + 256, a2);
  return a2;
}
