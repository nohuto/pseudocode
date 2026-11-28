/*
 * XREFs of sub_180471A20 @ 0x180471A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180471A20(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 328LL))(*(_QWORD *)(a1 + 56));
  else
    return 1LL;
}
