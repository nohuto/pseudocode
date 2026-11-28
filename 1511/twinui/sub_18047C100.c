/*
 * XREFs of sub_18047C100 @ 0x18047C100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18047C100(__int64 a1, DWORD *a2)
{
  HWND v2; // rcx
  int v4; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v2 = *(HWND *)(a1 + 720);
  if ( v2 )
  {
    if ( GetWindowThreadProcessId(v2, a2) )
      return 0LL;
    else
      return sub_180047FCC((int)retaddr, 2166, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 2165, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", -2147023728);
    return 2147943568LL;
  }
}
