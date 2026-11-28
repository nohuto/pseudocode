/*
 * XREFs of ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8
 * Callers:
 *     ?_Destroy@?$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ @ 0x180003320 (-_Destroy@-$_Ref_count@VCHttpRequest@@@std@@EEAAXXZ.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071D4C (--1EndpointState@CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::shared_ptr_CHttpRequest_::_Resetp_CHttpRequest__::_1_::catch$1 @ 0x18008924D (_std--shared_ptr_CHttpRequest_--_Resetp_CHttpRequest__--_1_--catch$1.c)
 * Callees:
 *     ??1CHttpRequest@@QEAA@XZ @ 0x18001D6BC (--1CHttpRequest@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

HANDLE *__fastcall CHttpRequest::`scalar deleting destructor'(HANDLE *this)
{
  CHttpRequest::~CHttpRequest(this);
  operator delete(this);
  return this;
}
