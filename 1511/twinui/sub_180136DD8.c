/*
 * XREFs of sub_180136DD8 @ 0x180136DD8
 * Callers:
 *     sub_1800481D4 @ 0x1800481D4 (sub_1800481D4.c)
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 *     sub_18028E5D4 @ 0x18028E5D4 (sub_18028E5D4.c)
 *     sub_18059BEE0 @ 0x18059BEE0 (sub_18059BEE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180136DD8(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  return result;
}
