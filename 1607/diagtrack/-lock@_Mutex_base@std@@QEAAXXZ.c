/*
 * XREFs of ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18000ED7C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime_::_1_::catch$0 @ 0x180087FAA (_Microsoft--Diagnostics--CAsimovUploader--UploadBufferAndCalculateWaitTime_--_1_--catch$0.c)
 *     ?GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180099B90 (-GetLoggedInUserTokenHandle@CUserManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_.c)
 *     _lambda_8062cadd272e168e1dbcfa5c535a02f1_::operator() @ 0x18009F27C (_lambda_8062cadd272e168e1dbcfa5c535a02f1_--operator().c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A0E40 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     _lambda_1bba5f84757d65f6732ab89f46d3c444_::operator() @ 0x1800AAC18 (_lambda_1bba5f84757d65f6732ab89f46d3c444_--operator().c)
 *     _lambda_e6e0749fda21d6095662512a312ac3fe_::operator() @ 0x1800AB2A0 (_lambda_e6e0749fda21d6095662512a312ac3fe_--operator().c)
 *     _lambda_faad489358d35961a4adc7ca4e940280_::operator() @ 0x1800AB480 (_lambda_faad489358d35961a4adc7ca4e940280_--operator().c)
 *     _lambda_65b89b39ac85ca1e23542b741945f688_::operator() @ 0x1800CA9D8 (_lambda_65b89b39ac85ca1e23542b741945f688_--operator().c)
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1800FF238 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Mutex_base::lock(std::_Mutex_base *this)
{
  int v1; // eax

  v1 = _Mtx_lock(this);
  std::_Check_C_return(v1);
}
