/*
 * XREFs of sub_1800AA558 @ 0x1800AA558
 * Callers:
 *     sub_1800AE620 @ 0x1800AE620 (sub_1800AE620.c)
 * Callees:
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AA558(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD); // rsi
  char v9; // al
  __int64 v11; // rdx
  __int64 v12; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  if ( !v3 )
  {
    v7 = -2147418113;
    v11 = 87LL;
    v12 = 2147549183LL;
LABEL_11:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp", v12);
    return v7;
  }
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v11 = 89LL;
    goto LABEL_11;
  }
  if ( a3 == v14 )
  {
    v8 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 88LL);
    if ( v8 == sub_1800AB8F0 )
      v9 = sub_1800AB8F0(*(_QWORD *)(a1 + 56));
    else
      v9 = v8(*(_QWORD *)(a1 + 56));
    if ( v9 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 128LL))(*(_QWORD *)(a1 + 56));
  }
  return 0LL;
}
