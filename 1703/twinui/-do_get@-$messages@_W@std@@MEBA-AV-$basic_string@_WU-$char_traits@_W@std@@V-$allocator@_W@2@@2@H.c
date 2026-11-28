/*
 * XREFs of ?do_get@?$messages@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@HHHAEBV32@@Z @ 0x1801119E0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801114E0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

std::wstring *__fastcall std::messages<wchar_t>::do_get(
        std::messages<wchar_t> *this,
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
