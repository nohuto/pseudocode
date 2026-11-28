/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C
 * Callers:
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180030314 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?Query@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180066770 (-Query@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800669D0 (-Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA-AV-$basic_string@GU-$char_.c)
 *     ?GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180066DA0 (-GetRoutedProperty@ITrigger@Diagnostics@Microsoft@@QEAA_NW4SelectorRoute@23@AEAUValueTypePair@@@.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800CD838 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800D6E44 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 *     ?Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F6A80 (-Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::to_wstring(_QWORD *Src, __int64 a2)
{
  __int64 v3; // rcx
  int v5; // [rsp+20h] [rbp-A8h]
  wchar_t Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  v5 = 0;
  swprintf_s(Buffer, 0x40uLL, L"%I64u", a2, v5);
  Src[3] = 7LL;
  Src[2] = 0LL;
  *(_WORD *)Src = 0;
  if ( Buffer[0] )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( Buffer[v3] );
  }
  std::wstring::assign(Src, Buffer);
  return Src;
}
