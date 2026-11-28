/*
 * XREFs of sub_1800CE4E0 @ 0x1800CE4E0
 * Callers:
 *     sub_1800CE3AC @ 0x1800CE3AC (sub_1800CE3AC.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CE4E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 16) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v7 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a2;
    sub_1800CE624(&v7);
  }
  sub_1800CE5C0(a1 + 24, a3);
  return 0LL;
}
