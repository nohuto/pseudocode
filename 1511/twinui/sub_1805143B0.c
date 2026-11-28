/*
 * XREFs of sub_1805143B0 @ 0x1805143B0
 * Callers:
 *     sub_180514108 @ 0x180514108 (sub_180514108.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805143B0(__int64 a1)
{
  int v1; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(*(HWND *)(a1 + 24)) )
    return 0LL;
  else
    return sub_180047FCC((int)retaddr, 117, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp", v1);
}
