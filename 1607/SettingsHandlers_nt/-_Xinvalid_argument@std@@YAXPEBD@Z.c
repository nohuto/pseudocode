/*
 * XREFs of ?_Xinvalid_argument@std@@YAXPEBD@Z @ 0x180018D4C
 * Callers:
 *     ?stod@std@@YANAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_K@Z @ 0x180123990 (-stod@std@@YANAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_K@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1801276A8 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 */

void __fastcall __noreturn std::_Xinvalid_argument(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, a1);
  throw (std::invalid_argument *)pExceptionObject;
}
