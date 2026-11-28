/*
 * XREFs of sub_180431588 @ 0x180431588
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180431588(LONG_PTR dwNewLong, __int64 a2, tagRECT *a3)
{
  HWND v6; // rcx
  HWND Window; // rax
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  __int64 v11; // [rsp+60h] [rbp-59h] BYREF
  HWND hWnd[3]; // [rsp+68h] [rbp-51h] BYREF
  WNDCLASSEXW v13; // [rsp+80h] [rbp-39h] BYREF
  tagRECT Rect; // [rsp+D0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  hWnd[1] = (HWND)-2LL;
  v6 = 0LL;
  hWnd[0] = 0LL;
  if ( a2 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 120LL))(a2, &v11) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 24LL))(v11, hWnd);
    sub_180008184(&v11);
    v6 = hWnd[0];
  }
  Rect = 0LL;
  if ( v6 )
  {
    GetWindowRect(v6, &Rect);
    MapWindowPoints(hWnd[0], 0LL, (LPPOINT)&Rect, 2u);
  }
  memset(&v13, 0, sizeof(v13));
  v13.cbSize = 80;
  v13.style = 3;
  v13.lpfnWndProc = (WNDPROC)sub_180438900;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  v13.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v13.lpszClassName = L"AppHostedWindow";
  RegisterClassExW(&v13);
  Window = CreateWindowExW(
             0,
             L"AppHostedWindow",
             0LL,
             0x56000000u,
             Rect.left,
             Rect.top,
             Rect.right - Rect.left,
             Rect.bottom - Rect.top,
             *(HWND *)(dwNewLong + 192),
             0LL,
             (HINSTANCE)&_ImageBase,
             (LPVOID)dwNewLong);
  *(_QWORD *)(dwNewLong + 200) = Window;
  if ( Window )
  {
    SetWindowLongPtrW(Window, -21, dwNewLong);
    *a3 = Rect;
    return 0LL;
  }
  else
  {
    v9 = sub_1800B1F90();
    v10 = v9;
    if ( v9 < 0 )
      sub_1800E45D0((int)retaddr, 305, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v9);
    return v10;
  }
}
