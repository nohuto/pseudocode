/*
 * XREFs of ?RuntimeClassInitialize@TabletModeInputHandler@@QEAAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@@Z @ 0x18046D8D4
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeInputHandler@@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Z @ 0x18046D5F4 (--$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPE.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?Shutdown@TabletModeInputHandler@@UEAAXXZ @ 0x18046DA20 (-Shutdown@TabletModeInputHandler@@UEAAXXZ.c)
 *     ?TakeForeground@TabletModeInputHandler@@UEAAJXZ @ 0x18046DB50 (-TakeForeground@TabletModeInputHandler@@UEAAJXZ.c)
 */

HRESULT __fastcall TabletModeInputHandler::RuntimeClassInitialize(
        TabletModeInputHandler *this,
        SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE source,
        IDCompositionDevice *inputCallback)
{
  const char *v5; // r9
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  this->m_source = source;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->m_callback,
    inputCallback);
  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.cbWndExtra = 8;
  wcex.lpfnWndProc = CWRLImpWndProc<TabletModeInputHandler>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wcex.lpszClassName = L"TabletModeInputHandler";
  RegisterClassExW(&wcex);
  CreateWindowExW(
    0x8200000u,
    L"TabletModeInputHandler",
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
  if ( !this->_hwnd )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x59u,
             "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
             v5);
  if ( source == SWAVS_APPLAUNCH )
    return 0;
  if ( TabletModeInputHandler::TakeForeground(this) >= 0 )
  {
    if ( this->m_source )
      SetCapture(this->_hwnd);
    return 0;
  }
  TabletModeInputHandler::Shutdown(this);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x6Cu,
    "shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
    -2147418113);
  return -2147418113;
}
