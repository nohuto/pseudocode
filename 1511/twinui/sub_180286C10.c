/*
 * XREFs of sub_180286C10 @ 0x180286C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180286C10(__int64 a1)
{
  int v1; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(*(HWND *)(a1 + 24)) )
    return 0LL;
  else
    return sub_180047FCC((int)retaddr, 273, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v1);
}
