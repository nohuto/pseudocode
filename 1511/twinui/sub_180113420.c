/*
 * XREFs of sub_180113420 @ 0x180113420
 * Callers:
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180113420(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (***(__int64 (__fastcall ****)(_QWORD, IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_1805F25E0, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 80, (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp", v2);
  return v3;
}
