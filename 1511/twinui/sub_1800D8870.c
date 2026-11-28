/*
 * XREFs of sub_1800D8870 @ 0x1800D8870
 * Callers:
 *     sub_18001563C @ 0x18001563C (sub_18001563C.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_1800D88E0 @ 0x1800D88E0 (sub_1800D88E0.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800D9480 @ 0x1800D9480 (sub_1800D9480.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8870(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64); // rsi
  int v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)(a1 + 192);
  sub_180008134((__int64 *)(a1 + 192), a2);
  v4 = *(_QWORD *)(a1 + 200);
  v5 = *v2;
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL);
  if ( v6 == sub_1800D9480 )
    v7 = sub_1800D9480(v4, v5);
  else
    v7 = v6(v4, v5);
  v8 = v7;
  if ( v7 < 0 )
    sub_1800E45D0(retaddr, 1403LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v7);
  return v8;
}
