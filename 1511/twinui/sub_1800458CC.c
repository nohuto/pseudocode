/*
 * XREFs of sub_1800458CC @ 0x1800458CC
 * Callers:
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012C21C @ 0x18012C21C (sub_18012C21C.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800458CC(__int64 a1, __int64 a2, __int64 a3)
{
  HBRUSH StockObject; // rax
  HWND WindowInBand; // rax
  HWND v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  WNDCLASSEXW v10; // [rsp+78h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  int pvAttribute; // [rsp+D8h] [rbp+67h] BYREF

  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = a3;
  memset(&v10, 0, sizeof(v10));
  v10.cbSize = 80;
  v10.lpfnWndProc = (WNDPROC)sub_18012BFA0;
  v10.hInstance = (HINSTANCE)&_ImageBase;
  v10.style = 3;
  v10.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v10.lpszClassName = (LPCWSTR)L"StartMenuSizingFrame";
  StockObject = (HBRUSH)GetStockObject(5);
  v10.cbWndExtra = 8;
  v10.hbrBackground = StockObject;
  RegisterClassExW(&v10);
  WindowInBand = (HWND)CreateWindowInBandEx(
                         0x200000LL,
                         L"StartMenuSizingFrame",
                         0LL,
                         0x80000000LL,
                         0,
                         0,
                         0x80000000,
                         0x80000000,
                         0LL,
                         0LL,
                         &_ImageBase,
                         a1,
                         6,
                         0);
  v6 = WindowInBand;
  if ( !WindowInBand )
    return sub_180047FCC(retaddr, 77LL, "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp");
  pvAttribute = 1;
  DwmSetWindowAttribute(WindowInBand, 0xDu, &pvAttribute, 4u);
  SetPropW(v6, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  ShowWindow(v6, 4);
  v7 = sub_18012C21C(a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 89LL, "shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", (unsigned int)v7);
    return v8;
  }
  else
  {
    *(_BYTE *)(a1 + 206) = 1;
    return 0LL;
  }
}
