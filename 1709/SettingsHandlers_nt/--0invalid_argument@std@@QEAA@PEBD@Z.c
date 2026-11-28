/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x180121A38
 * Callers:
 *     ?_Xinvalid_argument@std@@YAXPEBD@Z @ 0x1800153A0 (-_Xinvalid_argument@std@@YAXPEBD@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180121494 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?PayloadTypeFromName@@YA?AW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801243F8 (-PayloadTypeFromName@@YA-AW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x1800161EC (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, char *a2)
{
  char *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a2;
  exception::exception(this, (const char *const *)&v4);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
