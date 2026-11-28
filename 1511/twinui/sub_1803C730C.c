/*
 * XREFs of sub_1803C730C @ 0x1803C730C
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 * Callees:
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 *     sub_1803C74FC @ 0x1803C74FC (sub_1803C74FC.c)
 *     sub_1803C76CC @ 0x1803C76CC (sub_1803C76CC.c)
 *     sub_1803C7824 @ 0x1803C7824 (sub_1803C7824.c)
 */

__int64 *__fastcall sub_1803C730C(__int64 *dwNewLong)
{
  _QWORD *v2; // rax
  __int64 WindowInBand; // rax
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  WNDCLASSW WndClass; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v9[40]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+228h] [rbp+128h]

  *dwNewLong = 0LL;
  *((_DWORD *)dwNewLong + 2) = 0;
  dwNewLong[2] = 0LL;
  v2 = sub_1800AF43C();
  sub_1800AF1CC((__int64)v9, v2[1], (__int64)"CreateHoldingTankWindow");
  v9[0] = off_180680DA8;
  sub_1803C76CC(v9);
  *((_DWORD *)dwNewLong + 2) = GetCurrentThreadId();
  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)sub_1803C8210;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = (LPCWSTR)L"StartAndCortanaFocusHoldingTank";
  RegisterClassW(&WndClass);
  WindowInBand = CreateWindowInBand(2097280LL, L"StartAndCortanaFocusHoldingTank", 0LL, 0x80000000LL, 0, 0);
  *dwNewLong = WindowInBand;
  if ( !WindowInBand )
    sub_18022C430((int)retaddr, 33, (int)"shell\\twinui\\launcher\\valance\\lib\\focusholdingtank.cpp", v4);
  if ( *dwNewLong )
  {
    SetLastError(0);
    if ( !SetWindowLongPtrW((HWND)*dwNewLong, -21, (LONG_PTR)dwNewLong) && GetLastError() )
      sub_18022C430((int)retaddr, 42, (int)"shell\\twinui\\launcher\\valance\\lib\\focusholdingtank.cpp", v5);
    if ( !SetWindowPos((HWND)*dwNewLong, 0LL, 0, 0, 0, 0, 0x57u) )
      sub_18022C430((int)retaddr, 46, (int)"shell\\twinui\\launcher\\valance\\lib\\focusholdingtank.cpp", v6);
    sub_1803C7824(v9, *dwNewLong);
  }
  sub_1803C74FC(v9);
  return dwNewLong;
}
