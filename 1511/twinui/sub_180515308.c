/*
 * XREFs of sub_180515308 @ 0x180515308
 * Callers:
 *     sub_1805153E4 @ 0x1805153E4 (sub_1805153E4.c)
 *     sub_1805155B4 @ 0x1805155B4 (sub_1805155B4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180515308(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, void *, _QWORD *))(**(_QWORD **)(a1 + 32) + 96LL))(
         *(_QWORD *)(a1 + 32),
         0LL,
         5LL,
         &unk_18060B958,
         a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 371;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\tabletmode\\lib\\dragdata.cpp", v5);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, void *, _QWORD *))(**(_QWORD **)(a1 + 32) + 96LL))(
         *(_QWORD *)(a1 + 32),
         1LL,
         5LL,
         &unk_18060B958,
         a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 373;
    goto LABEL_3;
  }
  return 0LL;
}
