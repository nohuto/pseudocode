/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@PEBG@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBQEBG@Z @ 0x18010E69C
 * Callers:
 *     _lambda_5ce926d4861cc7f362005001f1bdaa93_::operator() @ 0x18010FCC8 (_lambda_5ce926d4861cc7f362005001f1bdaa93_--operator().c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180242BB0 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 */

__int64 *__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,unsigned short const *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 i; // rdi
  __int64 *result; // rax

  for ( i = a2; i != a3; i += 32LL )
  {
    if ( !(unsigned int)std::wstring::compare(i, *a4) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
