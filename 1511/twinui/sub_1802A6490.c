/*
 * XREFs of sub_1802A6490 @ 0x1802A6490
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A6490(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 312);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v3 + 96LL))(*(_QWORD *)(a1 + 312), a2, a3);
  return 0LL;
}
