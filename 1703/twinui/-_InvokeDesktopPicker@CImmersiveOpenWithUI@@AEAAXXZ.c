/*
 * XREFs of ?_InvokeDesktopPicker@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18029ABBC
 * Callers:
 *     _lambda_931911b9d512291f82890a155dc4140b_::_lambda_invoker_cdecl_ @ 0x1802920A0 (_lambda_931911b9d512291f82890a155dc4140b_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CImmersiveOpenWithUI::_InvokeDesktopPicker(CImmersiveOpenWithUI *this)
{
  wchar_t *i; // rax
  HWND__ *hWndOwner; // rcx
  WCHAR szFilters[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR szTitle[264]; // [rsp+250h] [rbp-438h] BYREF
  wchar_t szPath[260]; // [rsp+460h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(L"%ProgramFiles%", szPath, 260LL);
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0xC2Eu, szTitle, 260)
    && LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0xC33u, szFilters, 260) )
  {
    for ( i = szFilters; *i; ++i )
    {
      if ( *i == 35 )
        *i = 0;
    }
    if ( IsWindow(this->_hWndOwner) )
      hWndOwner = this->_hWndOwner;
    else
      hWndOwner = 0LL;
    SHGetFileNameFromBrowse(hWndOwner, this->_szApp, 260LL, szPath, 0LL, szFilters, szTitle, 1);
  }
}
