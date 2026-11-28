/*
 * XREFs of sub_1803EB408 @ 0x1803EB408
 * Callers:
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 *     sub_1803EAD00 @ 0x1803EAD00 (sub_1803EAD00.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EAE4C @ 0x1803EAE4C (sub_1803EAE4C.c)
 */

__int64 __fastcall sub_1803EB408(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  v4 = sub_1803EAE4C(v3, a1);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0((int)retaddr, 413, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v4);
  return v5;
}
