/*
 * XREFs of ?SetEnterpriseId@BadgeWindow@@UEAAJPEBG@Z @ 0x180258060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall BadgeWindow::SetEnterpriseId(BadgeWindow *this, const wchar_t *enterpriseId)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_enterpriseIdText; // rcx
  HRESULT v4; // eax
  unsigned int v5; // edi
  const char *v7; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_enterpriseIdText = &this->m_enterpriseIdText;
  if ( enterpriseId )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           p_m_enterpriseIdText,
           enterpriseId,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEEu,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        v4);
      return v5;
    }
    if ( !SetWindowTextW(this->_hwnd, this->m_enterpriseIdText._pszStringData) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xEFu,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
        v7);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_m_enterpriseIdText);
  }
  return 0LL;
}
