/*
 * XREFs of sub_18059FA80 @ 0x18059FA80
 * Callers:
 *     sub_18059F450 @ 0x18059F450 (sub_18059F450.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18059F9DC @ 0x18059F9DC (sub_18059F9DC.c)
 *     sub_18059FA18 @ 0x18059FA18 (sub_18059FA18.c)
 */

__int64 __fastcall sub_18059FA80(HWND *lpParam, HWND a2, HWND a3)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v9[2]; // [rsp+60h] [rbp-39h] BYREF
  WNDCLASSEXW v10; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  v10.cbSize = 80;
  memset(&v10.style, 0, 0x4CuLL);
  v10.style = 512;
  v10.lpfnWndProc = (WNDPROC)sub_18059FE40;
  v10.hInstance = (HINSTANCE)&_ImageBase;
  v10.lpszClassName = (LPCWSTR)L"ProxyModalWindow";
  v10.cbWndExtra = 8;
  RegisterClassExW(&v10);
  Rect = 0LL;
  GetWindowRect(a3, &Rect);
  CreateWindowExW(
    0x200080u,
    v10.lpszClassName,
    0LL,
    0x80000000,
    Rect.left + (Rect.right - Rect.left) / 2,
    Rect.top + (Rect.bottom - Rect.top) / 2,
    0,
    0,
    a3,
    0LL,
    (HINSTANCE)&_ImageBase,
    lpParam);
  if ( lpParam[3] )
  {
    lpParam[9] = a2;
    if ( lpParam[10] != (HWND)lpParam )
    {
      v9[0] = (__int64)lpParam;
      sub_18059F9DC((__int64)v9);
      v9[0] = (__int64)lpParam[10];
      lpParam[10] = (HWND)lpParam;
      sub_18059FA18(v9);
    }
    ShowWindow(lpParam[3], 5);
    return 0LL;
  }
  else
  {
    v6 = sub_1800B1F90();
    v7 = v6;
    if ( v6 < 0 )
      sub_1800E45D0((int)retaddr, 63, (int)"shell\\twinui\\experiencemanagers\\lib\\modalwindowhelpers.cpp", v6);
    return v7;
  }
}
