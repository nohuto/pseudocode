/*
 * XREFs of sub_1803E73D0 @ 0x1803E73D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E73D0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 16), a2, a3);
  return 0LL;
}
