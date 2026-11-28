/*
 * XREFs of sub_1801EB328 @ 0x1801EB328
 * Callers:
 *     sub_1801EA498 @ 0x1801EA498 (sub_1801EA498.c)
 *     sub_1801EAEC0 @ 0x1801EAEC0 (sub_1801EAEC0.c)
 *     sub_1801EB230 @ 0x1801EB230 (sub_1801EB230.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EB328(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 8LL))(*(_QWORD *)a1 + 16LL);
  return result;
}
