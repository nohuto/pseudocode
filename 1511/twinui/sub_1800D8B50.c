/*
 * XREFs of sub_1800D8B50 @ 0x1800D8B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015504 @ 0x180015504 (sub_180015504.c)
 *     sub_1800158CC @ 0x1800158CC (sub_1800158CC.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180504DC8 @ 0x180504DC8 (sub_180504DC8.c)
 *     sub_180505610 @ 0x180505610 (sub_180505610.c)
 *     sub_1805056D8 @ 0x1805056D8 (sub_1805056D8.c)
 */

__int64 __fastcall sub_1800D8B50(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v3; // rsi
  __int64 v7; // r8
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (IUnknown *)(a1 - 152);
  if ( !(unsigned __int8)sub_1800D8850(a1 - 152) )
    return 0LL;
  if ( !v7
    || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 40LL))(*(_QWORD *)(a1 + 40))
    || (v9 = sub_180505610(v3), v10 = v9, v9 >= 0) )
  {
    if ( !a2 )
      return 0LL;
    sub_1805056D8(v3, a2);
    if ( a3 || !sub_1800158CC((__int64)v3) && !(unsigned __int8)sub_180015504((__int64)v3) )
      return 0LL;
    v9 = sub_180504DC8(v3, 0LL);
    v10 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v11 = 1154LL;
  }
  else
  {
    v11 = 1141LL;
  }
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v9);
  return v10;
}
