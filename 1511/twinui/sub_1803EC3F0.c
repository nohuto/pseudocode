/*
 * XREFs of sub_1803EC3F0 @ 0x1803EC3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EC3F0(__int64 a1, HWND a2, int *a3)
{
  HWND v3; // rcx
  UINT uFlags; // r11d
  int v5; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(HWND *)(a1 + 40);
  uFlags = 16;
  if ( !a2 )
    uFlags = 20;
  if ( SetWindowPos(v3, a2, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], uFlags) )
    return 0LL;
  else
    return sub_180047FCC((int)retaddr, 480, (int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp", v5);
}
