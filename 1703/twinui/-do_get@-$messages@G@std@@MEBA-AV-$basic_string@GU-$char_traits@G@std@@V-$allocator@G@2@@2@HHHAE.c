/*
 * XREFs of ?do_get@?$messages@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@HHHAEBV32@@Z @ 0x1801119A0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

std::wstring *__fastcall std::messages<unsigned short>::do_get(
        std::messages<unsigned short> *this,
        std::wstring *result,
        int __formal,
        int a4,
        int __formal_0,
        const std::wstring *_Dflt)
{
  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  std::wstring::assign(result, _Dflt, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
