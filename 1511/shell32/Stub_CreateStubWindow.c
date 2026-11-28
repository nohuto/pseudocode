/*
 * XREFs of Stub_CreateStubWindow @ 0x1804F9268
 * Callers:
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x180283020 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     Stub_EnsureUniqueStubWithParent @ 0x1804F93C0 (Stub_EnsureUniqueStubWithParent.c)
 * Callees:
 *     IsBiDiLocalizedSystemEx @ 0x18006DF38 (IsBiDiLocalizedSystemEx.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

HWND __fastcall Stub_CreateStubWindow(__int64 a1)
{
  DWORD v1; // edi
  HWND Window; // rbx
  WNDCLASSW WndClass; // [rsp+68h] [rbp+7h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)StubWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(0);
  WndClass.lpszClassName = L"StubWindow32";
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassW(&WndClass);
  v1 = 0x40000;
  if ( (unsigned int)IsBiDiLocalizedSystemEx() )
    v1 = 4456448;
  Window = CreateWindowExW(v1, L"StubWindow32", &pvParam, 0, a1, SHIDWORD(a1), 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  if ( !Window && GetLastError() == 1400 )
    return CreateWindowExW(v1, L"StubWindow32", &pvParam, 0, a1, SHIDWORD(a1), 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  return Window;
}
