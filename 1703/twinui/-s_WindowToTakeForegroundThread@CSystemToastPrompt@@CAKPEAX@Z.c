/*
 * XREFs of ?s_WindowToTakeForegroundThread@CSystemToastPrompt@@CAKPEAX@Z @ 0x1803694B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall CSystemToastPrompt::s_WindowToTakeForegroundThread(_QWORD *pParam)
{
  HICON__ *CursorW; // rax
  __int64 WindowInBand; // rax
  int Error; // ebx
  void *v5; // rcx
  tagMSG msg; // [rsp+70h] [rbp-88h] BYREF
  tagWNDCLASSW wc; // [rsp+A0h] [rbp-58h] BYREF

  memset_0(&wc, 0, sizeof(wc));
  wc.lpfnWndProc = WindowToTakeForegroundProc;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  wc.hbrBackground = (HBRUSH__ *)16;
  wc.hCursor = CursorW;
  wc.lpszClassName = L"SystemToastActivatedWindow";
  SHRegisterClassW(&wc);
  WindowInBand = CreateWindowInBand(
                   0LL,
                   L"SystemToastActivatedWindow",
                   0LL,
                   0LL,
                   0,
                   0,
                   0,
                   0,
                   0LL,
                   0LL,
                   &CLSID_OpenControlPanel,
                   0LL,
                   4);
  pParam[9] = WindowInBand;
  if ( WindowInBand )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v5 = (void *)pParam[7];
  *((_DWORD *)pParam + 16) = Error;
  SetEvent(v5);
  if ( Error >= 0 )
  {
    while ( GetMessageW(&msg, 0LL, 0, 0) )
    {
      TranslateMessage(&msg);
      DispatchMessageW(&msg);
    }
  }
  return 0LL;
}
