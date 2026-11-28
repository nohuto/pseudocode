/*
 * XREFs of ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x1803F0840
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803EFD60 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void s_CreateAndShowTransparentOverlay(void)
{
  int SystemMetrics; // esi
  int v1; // edi
  int v2; // ebx
  int v3; // eax
  HWND WindowInBand; // rax
  HWND v5; // rbx
  tagWNDCLASSW wc; // [rsp+70h] [rbp-58h] BYREF

  memset_0(&wc, 0, sizeof(wc));
  wc.style = 512;
  wc.lpfnWndProc = s_OverlayProc;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wc.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wc.hbrBackground = (HBRUSH__ *)GetStockObject(5);
  wc.lpszClassName = L"Shell_ShareOverlay";
  RegisterClassW(&wc);
  SystemMetrics = GetSystemMetrics(79);
  v1 = GetSystemMetrics(78);
  v2 = GetSystemMetrics(77);
  v3 = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(
                         0x200000LL,
                         L"Shell_ShareOverlay",
                         0LL,
                         0x80000000LL,
                         v3,
                         v2,
                         v1,
                         SystemMetrics,
                         0LL,
                         0LL,
                         &CLSID_OpenControlPanel,
                         0LL,
                         14);
  v5 = WindowInBand;
  if ( WindowInBand )
  {
    if ( ShowWindow(WindowInBand, 5) )
      SetTimer(v5, 0x64uLL, 0x3E8u, 0LL);
  }
}
