/*
 * XREFs of sub_1803F89B0 @ 0x1803F89B0
 * Callers:
 *     sub_1803F8688 @ 0x1803F8688 (sub_1803F8688.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803F8AF0 @ 0x1803F8AF0 (sub_1803F8AF0.c)
 */

__int64 __fastcall sub_1803F89B0(LPVOID lpParam, __int64 a2)
{
  int v4; // r9d
  HWND v5; // rcx
  WNDCLASSEXW v7; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  v7.cbSize = 80;
  memset(&v7.style, 0, 0x4CuLL);
  v7.cbWndExtra = 8;
  v7.lpfnWndProc = (WNDPROC)sub_1803F8B70;
  v7.hInstance = (HINSTANCE)&_ImageBase;
  v7.lpszClassName = L"MTVDragInputHandler";
  RegisterClassExW(&v7);
  CreateWindowExW(
    0x8200000u,
    L"MTVDragInputHandler",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    HWND_MESSAGE,
    0LL,
    (HINSTANCE)&_ImageBase,
    lpParam);
  v5 = (HWND)*((_QWORD *)lpParam + 3);
  if ( !v5 )
    return sub_180047FCC((int)retaddr, 71, (int)"shell\\twinui\\multitaskingview\\lib\\draginputhandler.cpp", v4);
  if ( SetForegroundWindow(v5) )
  {
    SetCapture(*((HWND *)lpParam + 3));
    sub_1800CE5C0((__int64 *)lpParam + 5, a2);
    return 0LL;
  }
  else
  {
    sub_1803F8AF0(lpParam);
    return 2147500037LL;
  }
}
