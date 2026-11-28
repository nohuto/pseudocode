/*
 * XREFs of ?GetProviderId@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x180025DC0
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800293B0 (-GetNextTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnost.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::CETWTriggerInst::GetProviderId(
        Microsoft::Diagnostics::CETWTriggerInst *this)
{
  return (const struct _GUID *)((char *)this + 496);
}
