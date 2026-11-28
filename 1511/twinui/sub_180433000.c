/*
 * XREFs of sub_180433000 @ 0x180433000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180433000(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v2 + 80LL))(*(_QWORD *)(a1 + 232), a2);
  else
    return 2147500037LL;
}
