/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x180098920
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureInputProvider@@AEAPEAUITouchpadGestureHandler@@@Z @ 0x180098368 (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AEAPEAUITouc.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x180098810 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x180098A4C (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180098BAC (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall TouchpadGestureInputProvider::RuntimeClassInitialize(
        TouchpadGestureInputProvider *this,
        ITouchpadGestureHandler *pOutput)
{
  const char *v4; // r9
  HRESULT v5; // eax
  HRESULT v6; // edi
  HRESULT v7; // eax
  HRESULT v8; // ebx
  WNDCLASSEXW v10; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler> v12; // [rsp+C0h] [rbp+8h] BYREF

  if ( this->m_outputHandler.ptr_ != pOutput )
  {
    if ( pOutput )
      pOutput->AddRef(pOutput);
    v12.ptr_ = this->m_outputHandler.ptr_;
    this->m_outputHandler.ptr_ = pOutput;
    Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&v12);
  }
  v10.cbSize = 80;
  memset_0(&v10.style, 0, 0x4CuLL);
  v10.cbWndExtra = 8;
  v10.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<TouchpadGestureInputProvider>::s_WndProcBase;
  v10.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  v10.lpszClassName = L"ShellTouchpadGestureProviderWindow";
  RegisterClassExW(&v10);
  if ( !CreateWindowExW(
          0x200000u,
          L"ShellTouchpadGestureProviderWindow",
          0LL,
          0x80000000,
          0,
          0,
          0,
          0,
          HWND_MESSAGE,
          0LL,
          (HINSTANCE)&CLSID_OpenControlPanel,
          this) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x46u,
             "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v4);
  v5 = TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x47u,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v5);
    return v6;
  }
  else
  {
    v7 = TouchpadGestureInputProvider::_InitializeInteractionContext(this);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x48u,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        v7);
    return v8;
  }
}
