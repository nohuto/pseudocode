/*
 * XREFs of ?RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ @ 0x1800B9B20
 * Callers:
 *     ??$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z @ 0x1800B98B4 (--$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall JointResizeAcc::RuntimeClassInitialize(JointResizeAcc *this)
{
  HRESULT v2; // eax
  HRESULT v3; // ebx
  wchar_t *pszStringData; // rax
  char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  wchar_t v8; // r8
  const char *v9; // r9
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &this->m_automationId,
         0x14uLL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x37u,
      "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
      v2);
    return v3;
  }
  else
  {
    pszStringData = this->m_automationId._pszStringData;
    v5 = (char *)((char *)L"Joint Resize Divider" - (char *)pszStringData);
    v6 = 21LL;
    while ( 1 )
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
      if ( !v7 )
        goto LABEL_10;
    }
    if ( v6 )
      goto LABEL_8;
LABEL_10:
    --pszStringData;
LABEL_8:
    *pszStringData = 0;
    this->m_automationId._cchStringData = 20LL;
    wcex.cbSize = 80;
    memset_0(&wcex.style, 0, 0x4CuLL);
    wcex.cbWndExtra = 8;
    wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<JointResizeAcc>::s_WndProcBase;
    wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
    wcex.lpszClassName = L"JointResizeAcc";
    RegisterClassExW(&wcex);
    CreateWindowExW(
      0x8200000u,
      L"JointResizeAcc",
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
               0x4Bu,
               "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
               v9);
  }
}
