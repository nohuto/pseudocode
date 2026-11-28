/*
 * XREFs of sub_1802EF730 @ 0x1802EF730
 * Callers:
 *     sub_1802EF9C0 @ 0x1802EF9C0 (sub_1802EF9C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 */

__int64 __fastcall sub_1802EF730(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi

  if ( a2 )
  {
    v6 = a3;
    v7 = a2;
    do
    {
      sub_1802F0274(a1 + 40, v6);
      v6 += 4LL;
      --v7;
    }
    while ( v7 );
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 16) + 40LL))(
           *(_QWORD *)(a1 + 16),
           a2,
           a3);
}
