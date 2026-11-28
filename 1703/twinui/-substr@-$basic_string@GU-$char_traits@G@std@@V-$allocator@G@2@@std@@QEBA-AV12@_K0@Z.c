/*
 * XREFs of ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1801BDB40
 * Callers:
 *     ?TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA?AW4DDEContinuationState@Storage@Internal@Windows@@PEAUIShellItem@@PEBGPEAUIDDEExecHelper@345@@Z @ 0x1801BCA98 (-TryDDEExecFirstTime@DesktopAppXExecuteCommandBase@@IEAA-AW4DDEContinuationState@Storage@Interna.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006A61C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

std::wstring *__fastcall std::wstring::substr(
        std::wstring *this,
        std::wstring *result,
        unsigned __int64 _Off,
        unsigned __int64 a4)
{
  result->_Myres = 7LL;
  result->_Mysize = 0LL;
  result->_Bx._Buf[0] = 0;
  std::wstring::assign(result, this, _Off, 0xFFFFFFFFFFFFFFFFuLL);
  return result;
}
