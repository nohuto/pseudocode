/*
 * XREFs of ?CreateFrame@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18039B550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

HRESULT __fastcall ComponentUIHostedAppFrame::CreateFrame(
        ComponentUIHostedAppFrame *this,
        const tagRECT *view,
        HWND hwndViewFrame)
{
  HICON__ *CursorW; // rax
  CImpWndProc_vtbl *Window; // rax
  const char *v8; // r9
  unsigned int v9; // edx
  HANDLE Event; // rax
  char *v12; // rcx
  HANDLE v13; // rbx
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&wcex, 0, sizeof(wcex));
  wcex.cbSize = 80;
  wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CImpWndProc::s_WndProc;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.style = 3;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wcex.cbWndExtra = 8;
  wcex.hCursor = CursorW;
  wcex.lpszClassName = L"TargetWindowForVisualTree";
  RegisterClassExW(&wcex);
  Window = (CImpWndProc_vtbl *)CreateWindowExW(
                                 0,
                                 L"TargetWindowForVisualTree",
                                 0LL,
                                 0x56000000u,
                                 0,
                                 0,
                                 view->right - view->left,
                                 view->bottom - view->top,
                                 hwndViewFrame,
                                 0LL,
                                 (HINSTANCE)&CLSID_OpenControlPanel,
                                 (LPVOID)((unsigned __int64)&this->refCount_ & -(__int64)(this != (ComponentUIHostedAppFrame *)8)));
  this->CImpWndProc::__vftable = Window;
  if ( !Window )
  {
    v9 = 141;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v9,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v8);
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  v12 = *(char **)&this->m_taskCompletionCategory;
  v13 = Event;
  *(_QWORD *)&this->m_taskCompletionCategory = 0LL;
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v12);
  *(_QWORD *)&this->m_taskCompletionCategory = v13;
  if ( !v13 )
  {
    v9 = 145;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v9,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v8);
  }
  return 0;
}
