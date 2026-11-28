/*
 * XREFs of ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x18012988C
 * Callers:
 *     _lambda_5ce926d4861cc7f362005001f1bdaa93_::operator() @ 0x180122164 (_lambda_5ce926d4861cc7f362005001f1bdaa93_--operator().c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801247EC (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180200E80 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??_G?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAPEAXI@Z @ 0x180056520 (--_G-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAPEAXI@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

_QWORD *__fastcall std::vector<std::wstring const>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  void **v3; // rbp
  void **i; // rdi
  void **v8; // rbp
  void **j; // rdi
  _QWORD *result; // rax

  v3 = *(void ***)(a1 + 8);
  for ( i = (void **)(a3 + 32); i != v3; i += 4 )
    std::wstring::assign(i - 4, i);
  v8 = *(void ***)(a1 + 8);
  for ( j = v8 - 4; j != v8; j += 4 )
    std::wstring::`scalar deleting destructor'(j);
  *(_QWORD *)(a1 + 8) -= 32LL;
  result = a2;
  *a2 = a3;
  return result;
}
