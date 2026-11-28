/*
 * XREFs of sub_180286AC0 @ 0x180286AC0
 * Callers:
 *     sub_180286308 @ 0x180286308 (sub_180286308.c)
 *     sub_180286980 @ 0x180286980 (sub_180286980.c)
 *     sub_180286A60 @ 0x180286A60 (sub_180286A60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180286AC0(__int64 a1, int *a2)
{
  int v3; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !SetWindowPos(*(HWND *)(a1 + 24), HWND_MESSAGE|0x2LL, *a2, a2[1], a2[2] - *a2, a2[3] - a2[1], 0x10u) )
    return sub_180047FCC((int)retaddr, 363, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v3);
  InvalidateRect(*(HWND *)(a1 + 24), 0LL, 0);
  return 0LL;
}
