/*
 * XREFs of sub_18025E288 @ 0x18025E288
 * Callers:
 *     sub_18025DFB0 @ 0x18025DFB0 (sub_18025DFB0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18057FC58 @ 0x18057FC58 (sub_18057FC58.c)
 *     sub_180580C84 @ 0x180580C84 (sub_180580C84.c)
 */

__int64 __fastcall sub_18025E288(HWND a1, _QWORD *a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  HWND hwnd; // [rsp+30h] [rbp+8h] BYREF

  hwnd = a1;
  *a2 = 0LL;
  if ( !a1 )
  {
    if ( (int)sub_18057FC58(&hwnd) < 0 )
      return 2147549454LL;
    a1 = hwnd;
  }
  if ( (int)sub_180580C84(a1) >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    181,
    (int)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    -2147024891);
  return 2147942405LL;
}
