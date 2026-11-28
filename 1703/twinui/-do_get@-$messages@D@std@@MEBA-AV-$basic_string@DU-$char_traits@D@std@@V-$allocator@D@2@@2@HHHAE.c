/*
 * XREFs of ?do_get@?$messages@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@HHHAEBV32@@Z @ 0x18011B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002C2E0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

std::string *__fastcall std::messages<char>::do_get(
        std::messages<char> *this,
        std::string *result,
        int __formal,
        int a4,
        int __formal_0,
        const std::string *_Dflt)
{
  result->_Myres = 15LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  std::string::assign(result, _Dflt, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
