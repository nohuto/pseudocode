/*
 * XREFs of ?GetCategories@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180025DA0
 * Callers:
 *     ?GetCategory@CETWTriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerCategory@@XZ @ 0x180025FB0 (-GetCategory@CETWTriggerInst@Diagnostics@Microsoft@@UEBA-AW4TriggerCategory@@XZ.c)
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CETWTriggerInst::GetCategories(
        Microsoft::Diagnostics::CETWTriggerInst *this)
{
  return *((_QWORD *)this + 65);
}
