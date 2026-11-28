/*
 * XREFs of ?_Tidy@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAXXZ @ 0x1800BAD24
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 *     UtcSysprepGeneralize$dtor$21 @ 0x1800BBBBC (UtcSysprepGeneralize$dtor$21.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAXPEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@2@0@Z @ 0x1800BAA74 (-_Destroy@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 */

void __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Tidy(
        __int64 *a1)
{
  if ( *a1 )
  {
    std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Destroy(
      (__int64)a1,
      *a1,
      a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
