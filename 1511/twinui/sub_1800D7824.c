/*
 * XREFs of sub_1800D7824 @ 0x1800D7824
 * Callers:
 *     sub_1800D8068 @ 0x1800D8068 (sub_1800D8068.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D7824(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = xmmword_1805F5268;
  v4[1] = 0LL;
  v1 = sub_1800AF7EC((_QWORD *)(a1 + 16), v4, 1LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    65LL,
    "shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
    (unsigned int)v1);
  return v2;
}
