/*
 * XREFs of sub_1803F6710 @ 0x1803F6710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F6710(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 391, (int)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp", v1);
  return v2;
}
