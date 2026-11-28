/*
 * XREFs of sub_1800D5664 @ 0x1800D5664
 * Callers:
 *     sub_1800D5534 @ 0x1800D5534 (sub_1800D5534.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800D5664(LPVOID lpParam)
{
  int v2; // r9d
  __int64 v3; // rsi
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, __int64, __int64); // rdi
  WNDCLASSW WndClass; // [rsp+60h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  memset(&WndClass, 0, sizeof(WndClass));
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)sub_1800D3D10;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"TabletModeCoverWindow";
  RegisterClassW(&WndClass);
  CreateWindowExW(
    0x8200080u,
    L"TabletModeCoverWindow",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    0LL,
    0LL,
    (HINSTANCE)&_ImageBase,
    lpParam);
  v3 = *((_QWORD *)lpParam + 11);
  if ( !v3 )
    return sub_180047FCC((int)retaddr, 276, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v2);
  v4 = *((_QWORD *)lpParam + 22);
  v5 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)sub_180111A80 )
    sub_180111A80(v4, v3, 1LL);
  else
    v5(v4, v3, 1LL);
  return 0LL;
}
