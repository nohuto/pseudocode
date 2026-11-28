/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x1801BA318
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1801BABF0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x1800B947C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801BD200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1801BD2E8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1801BDAF8 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::wstring *__fastcall std::operator+<unsigned short>(
        std::wstring *result,
        const unsigned __int16 *_Right,
        const std::wstring *_Left)
{
  __int64 v5; // rax

  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  v5 = std::char_traits<unsigned short>::length(L"\"");
  std::wstring::reserve(result, _Left->_Mysize + v5);
  std::wstring::append(result, L"\"");
  std::wstring::append(result, _Left, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
