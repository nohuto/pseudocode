/*
 * XREFs of sub_1801EC070 @ 0x1801EC070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EC070(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(a1 + 32) )
    return (***(__int64 (__fastcall ****)(_QWORD))(v1 + 8))(*(_QWORD *)(v1 + 8));
  *(_QWORD *)v1 = 0LL;
  return result;
}
