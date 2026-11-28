/*
 * XREFs of sub_1802A4E0C @ 0x1802A4E0C
 * Callers:
 *     sub_180045A38 @ 0x180045A38 (sub_180045A38.c)
 *     sub_1802A4600 @ 0x1802A4600 (sub_1802A4600.c)
 *     sub_1802A49D0 @ 0x1802A49D0 (sub_1802A49D0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A3BD8 @ 0x1802A3BD8 (sub_1802A3BD8.c)
 */

__int64 __fastcall sub_1802A4E0C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 32LL))(*(_QWORD *)(a1 + 152));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 48LL))(*(_QWORD *)(a1 + 152));
  v2 = sub_1802A3BD8(*(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 152));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 566, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v2);
  return v3;
}
