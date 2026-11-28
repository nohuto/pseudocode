/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x18011AA24
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18011A438 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?PayloadTypeFromName@@YA?AW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E404 (-PayloadTypeFromName@@YA-AW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x18011AABC (--0logic_error@std@@QEAA@PEBD@Z.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
