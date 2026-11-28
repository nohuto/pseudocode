/*
 * XREFs of sub_1800A9730 @ 0x1800A9730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A6060 @ 0x1800A6060 (sub_1800A6060.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A9730(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64); // rdi

  v3 = *(__int64 (__fastcall **)(__int64))(a1 + 24);
  if ( v3 == sub_1800A6060 )
    return sub_1800A6060(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v3)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}
