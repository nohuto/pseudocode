/*
 * XREFs of sub_1801315F8 @ 0x1801315F8
 * Callers:
 *     sub_1801312EC @ 0x1801312EC (sub_1801312EC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801315F8(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = xmmword_18060AFA0;
  v4[1] = 0LL;
  v1 = sub_1800AF7EC((_QWORD *)(a1 + 32), v4, 1LL);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 76, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v1);
  return v2;
}
