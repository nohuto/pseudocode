/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1801276A8
 * Callers:
 *     ?_Xinvalid_argument@std@@YAXPEBD@Z @ 0x180018D4C (-_Xinvalid_argument@std@@YAXPEBD@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1801270F0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?PayloadTypeFromName@@YA?AW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012B194 (-PayloadTypeFromName@@YA-AW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180127724 (--0logic_error@std@@QEAA@PEBD@Z.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::invalid_argument::`vftable';
  return this;
}
