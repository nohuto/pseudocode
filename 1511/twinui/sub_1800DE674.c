/*
 * XREFs of sub_1800DE674 @ 0x1800DE674
 * Callers:
 *     sub_18011DA04 @ 0x18011DA04 (sub_18011DA04.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800DE674(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  sub_180128CF0(
    -2147483647,
    (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
    (unsigned int)L"UseDefaultRestorePosition",
    a4,
    a1 + 240);
  if ( (int)sub_180113F18(
              -2147483646LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopPositioner",
              L"HorizontalDropOffset",
              a1 + 236) < 0 )
    *(_DWORD *)(a1 + 236) = 40;
  v8[0] = xmmword_1805F55D8;
  v8[1] = 0LL;
  v5 = sub_1800AF7EC((_QWORD *)(a1 + 32), v8, 1LL);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 30LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v5);
  return v6;
}
