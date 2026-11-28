/*
 * XREFs of ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1802AF5BC
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802A9B98 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall COperationStatusService::_RegisterWindowClass(COperationStatusService *this)
{
  WNDCLASSEXW v1; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&v1, 0, sizeof(v1));
  v1.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v1.hInstance = g_hinst;
  v1.cbSize = 80;
  v1.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v1.lpszClassName = L"OperationStatusWindow";
  v1.hbrBackground = (HBRUSH)6;
  v1.hIcon = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  v1.hIconSm = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  RegisterClassExW(&v1);
}
