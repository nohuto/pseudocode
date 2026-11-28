/*
 * XREFs of ?RaiseError@json@bond@@YAXPEBDZZ @ 0x1800E7FFC
 * Callers:
 *     ?HandleChar@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z @ 0x1800E775C (-HandleChar@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAA_ND@Z.c)
 *     ?RaiseError@?$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@boost@@@Z @ 0x1800E7FA4 (-RaiseError@-$JSONReader@VInputBuffer@bond@@@bond@@CAXAEBV-$basic_format@DU-$char_traits@D@std@@.c)
 *     ?ReadEscapeSequence@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E8948 (-ReadEscapeSequence@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_st.c)
 *     ?ReadString@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1800E8EAC (-ReadString@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 *     ?ReadUnicode@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E9144 (-ReadUnicode@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXAEAV-$basic_string@DU.c)
 *     ?SkipComment@?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ @ 0x1800E9C64 (-SkipComment@-$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@AEAAXXZ.c)
 * Callees:
 *     __acrt_iob_func @ 0x18003F374 (__acrt_iob_func.c)
 */

void bond::json::RaiseError(bond::json *this, const char *a2, ...)
{
  FILE *v2; // rax
  const char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = _acrt_iob_func(2u);
  vfprintf(v2, (const char *const)this, (va_list)&v4);
}
