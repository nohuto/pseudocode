/*
 * XREFs of ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9628
 * Callers:
 *     ?CreateFilter@CFilterFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035B10 (-CreateFilter@CFilterFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilter@Diagnostics@Micro.c)
 *     ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035CA0 (-CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 *     ?CreateFilterByName@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B9710 (-CreateFilterByName@IExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostics@M.c)
 * Callees:
 *     ??$_Resetp@VIFilter@Diagnostics@Microsoft@@@?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEAAXPEAVIFilter@Diagnostics@Microsoft@@@Z @ 0x1800B956C (--$_Resetp@VIFilter@Diagnostics@Microsoft@@@-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@A.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::_Resetp<Microsoft::Diagnostics::IFilter>((__int64)a1);
  return a1;
}
