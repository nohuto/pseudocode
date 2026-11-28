/*
 * XREFs of ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x180037154 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x180037560 (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 *     _lambda_b138dbd638b4427e02ef1cf72edf29a1_::operator() @ 0x180046510 (_lambda_b138dbd638b4427e02ef1cf72edf29a1_--operator().c)
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@AEAV45@1@Z @ 0x180048AD8 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$.c)
 *     ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x1800772A4 (-GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryIn.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NW4EndpointUnregistrationReason@23@@Z @ 0x18008E9DC (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 *     _lambda_a5e194b53380fa8d31011ef65d4904c8_::operator() @ 0x1800E71E4 (_lambda_a5e194b53380fa8d31011ef65d4904c8_--operator().c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1800E7220 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x1800F9BA8 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180134B00 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180136594 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x18003252C (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Win32((__int64)this, (unsigned int)a2, a3, (__int64)a4, v6, retaddr, 2u, (int)a4);
  return v4;
}
