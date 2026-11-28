/*
 * XREFs of sub_1800522A0 @ 0x1800522A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052C40 @ 0x180052C40 (sub_180052C40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800522A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(_QWORD); // rdi

  v3 = *(__int64 (__fastcall **)(_QWORD))(a1 + 24);
  if ( v3 == sub_180052C40 )
    return sub_180052C40(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32));
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64, __int64))v3)(*(_QWORD *)(a1 + 16) + *(int *)(a1 + 32), a2, a3);
}
