/*
 * XREFs of sub_180052BE0 @ 0x180052BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180053460 @ 0x180053460 (sub_180053460.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180052BE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rdi

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 24);
  if ( v3 == sub_180053460 )
    return sub_180053460(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v3)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}
