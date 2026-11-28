/*
 * XREFs of ?_InvokeDesktopPicker@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18039A3F8
 * Callers:
 *     _lambda_931911b9d512291f82890a155dc4140b_::_lambda_invoker_cdecl_ @ 0x1803929B0 (_lambda_931911b9d512291f82890a155dc4140b_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CImmersiveOpenWithUI::_InvokeDesktopPicker(CImmersiveOpenWithUI *this)
{
  WCHAR *i; // rax
  WCHAR v3[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-438h] BYREF
  _BYTE v5[528]; // [rsp+460h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(L"%ProgramFiles%", v5, 260LL);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0xC2Eu, Buffer, 260) && LoadStringW((HINSTANCE)&_ImageBase, 0xC33u, v3, 260) )
  {
    for ( i = v3; *i; ++i )
    {
      if ( *i == 35 )
        *i = 0;
    }
    SHGetFileNameFromBrowse(*((_QWORD *)this + 6), (char *)this + 516, 260LL, v5, 0LL, v3, Buffer, 1);
  }
}
