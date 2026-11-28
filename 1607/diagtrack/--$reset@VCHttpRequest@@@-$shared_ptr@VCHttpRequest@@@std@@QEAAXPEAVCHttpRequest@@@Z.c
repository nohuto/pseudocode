/*
 * XREFs of ??$reset@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@@Z @ 0x1800073D4
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1@Z @ 0x1800A3258 (-PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAE.c)
 * Callees:
 *     ??$_Resetp@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z @ 0x180007420 (--$_Resetp@VCHttpRequest@@@-$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z.c)
 */

void __fastcall std::shared_ptr<CHttpRequest>::reset<CHttpRequest>(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  std::shared_ptr<CHttpRequest>::_Resetp<CHttpRequest>(&v3);
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  *(_OWORD *)a1 = v3;
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
