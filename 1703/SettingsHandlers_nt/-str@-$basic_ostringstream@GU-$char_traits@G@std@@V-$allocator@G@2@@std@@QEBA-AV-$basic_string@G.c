/*
 * XREFs of ?str@?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180241888
 * Callers:
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x180240E94 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ??$DelimitedStringFromItems@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@0G@Z @ 0x180244E80 (--$DelimitedStringFromItems@V-$StringIteratorAdaptor@V-$_Vector_const_iterator@V-$_Vector_val@U-.c)
 * Callees:
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1801627B4 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 */

_QWORD *__fastcall std::basic_ostringstream<unsigned short>::str(__int64 a1, _QWORD *a2)
{
  std::basic_stringbuf<unsigned short>::str(a1 + 8, a2);
  return a2;
}
