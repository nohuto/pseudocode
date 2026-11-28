/*
 * XREFs of sub_1802A68F0 @ 0x1802A68F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A68F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 312);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 8LL))(*(_QWORD *)(a1 + 312), a2);
  return 0LL;
}
