/*
 * XREFs of sub_18059F9DC @ 0x18059F9DC
 * Callers:
 *     sub_18059F450 @ 0x18059F450 (sub_18059F450.c)
 *     sub_18059FA80 @ 0x18059FA80 (sub_18059FA80.c)
 *     sub_18059FE40 @ 0x18059FE40 (sub_18059FE40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059F9DC(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 8LL))(*(_QWORD *)a1 + 32LL);
  return result;
}
