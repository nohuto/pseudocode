/*
 * XREFs of sub_180320CCC @ 0x180320CCC
 * Callers:
 *     sub_180321E0C @ 0x180321E0C (sub_180321E0C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_180320CCC(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax

  v3 = sub_18030A118(*a3);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 176LL))(v3, 0LL);
  return 1LL;
}
