/*
 * XREFs of ?RuntimeClassInitialize@AppResizeAcc@@QEAAJXZ @ 0x1804715E0
 * Callers:
 *     ??$MakeAndInitialize@VAppResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z @ 0x180470DAC (--$MakeAndInitialize@VAppResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall AppResizeAcc::RuntimeClassInitialize(AppResizeAcc *this)
{
  HRESULT v2; // eax
  HRESULT v3; // ebx
  wchar_t *pszStringData; // rdx
  char *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  wchar_t v8; // r9
  wchar_t *v9; // rax
  const char *v10; // r9
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &this->m_automationId,
         0xEuLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Fu,
      "shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
      v2);
    return v3;
  }
  else
  {
    pszStringData = this->m_automationId._pszStringData;
    v5 = (char *)((char *)L"App Resize Bar" - (char *)pszStringData);
    v6 = 15LL;
    do
    {
      v7 = v6 - 1;
      if ( v6 == 1 )
        break;
      v8 = *(wchar_t *)((char *)pszStringData + (_QWORD)v5);
      if ( !v8 )
        break;
      *pszStringData = v8;
      --v6;
      ++pszStringData;
    }
    while ( v7 );
    v9 = pszStringData - 1;
    if ( v6 )
      v9 = pszStringData;
    *v9 = 0;
    this->m_automationId._cchStringData = 14LL;
    wcex.cbSize = 80;
    memset_0(&wcex.style, 0, 0x4CuLL);
    wcex.cbWndExtra = 8;
    wcex.lpfnWndProc = CWRLImpWndProc<AppResizeAcc>::s_WndProcBase;
    wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
    wcex.lpszClassName = L"AppResizeAcc";
    RegisterClassExW(&wcex);
    CreateWindowExW(
      0x8200000u,
      L"AppResizeAcc",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      HWND_MESSAGE,
      0LL,
      (HINSTANCE)&CLSID_OpenControlPanel,
      this);
    if ( this->_hwnd )
      return 0;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x63u,
               "shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
               v10);
  }
}
