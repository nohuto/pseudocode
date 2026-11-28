/*
 * XREFs of ?IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180041330
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18001FBFC (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTriggerIns.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(Microsoft::Diagnostics::ITriggerInst *this)
{
  return *((_BYTE *)this + 280) & 1;
}
