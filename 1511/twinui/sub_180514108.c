/*
 * XREFs of sub_180514108 @ 0x180514108
 * Callers:
 *     sub_180513D30 @ 0x180513D30 (sub_180513D30.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180514260 @ 0x180514260 (sub_180514260.c)
 *     sub_1805143B0 @ 0x1805143B0 (sub_1805143B0.c)
 */

__int64 __fastcall sub_180514108(LPVOID lpParam, int a2, __int64 a3)
{
  int v5; // r9d
  WNDCLASSEXW v7; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  *((_DWORD *)lpParam + 10) = a2;
  sub_1800CE5C0((__int64 *)lpParam + 4, a3);
  v7.cbSize = 80;
  memset(&v7.style, 0, 0x4CuLL);
  v7.cbWndExtra = 8;
  v7.lpfnWndProc = (WNDPROC)sub_1805143F0;
  v7.hInstance = (HINSTANCE)&_ImageBase;
  v7.lpszClassName = L"TabletModeInputHandler";
  RegisterClassExW(&v7);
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
    (HINSTANCE)&_ImageBase,
    lpParam);
  if ( !*((_QWORD *)lpParam + 3) )
    return sub_180047FCC((int)retaddr, 89, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp", v5);
  if ( a2 == 2 )
    return 0LL;
  if ( (int)sub_1805143B0(lpParam) >= 0 )
  {
    if ( *((_DWORD *)lpParam + 10) )
      SetCapture(*((HWND *)lpParam + 3));
    return 0LL;
  }
  sub_180514260(lpParam);
  sub_1800E45D0((int)retaddr, 108, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp", -2147418113);
  return 2147549183LL;
}
