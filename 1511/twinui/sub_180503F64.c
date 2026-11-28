/*
 * XREFs of sub_180503F64 @ 0x180503F64
 * Callers:
 *     sub_180017290 @ 0x180017290 (sub_180017290.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180503F64(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 304);
  v9 = 0LL;
  sub_1800CE624(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, 1LL);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 2150;
  }
  else
  {
    v6 = 2149;
  }
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v4);
LABEL_7:
  sub_1800CE624(&v9);
  return v5;
}
