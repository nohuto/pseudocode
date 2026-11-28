/*
 * XREFs of ??$make_unique@VCHttpRequest@@$$VX@std@@YA?AV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@0@XZ @ 0x180053024
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x180142D74 (--0CHttpRequest@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_unique<CHttpRequest,,void>(_QWORD *a1)
{
  CHttpRequest *v3; // [rsp+30h] [rbp+8h]

  v3 = (CHttpRequest *)operator new(0x3F0uLL);
  *a1 = CHttpRequest::CHttpRequest(v3);
  return a1;
}
