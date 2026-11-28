/*
 * XREFs of sub_18059FA18 @ 0x18059FA18
 * Callers:
 *     sub_18059F450 @ 0x18059F450 (sub_18059F450.c)
 *     sub_18059F794 @ 0x18059F794 (sub_18059F794.c)
 *     sub_18059F7B8 @ 0x18059F7B8 (sub_18059F7B8.c)
 *     sub_18059F8E0 @ 0x18059F8E0 (sub_18059F8E0.c)
 *     sub_18059FA80 @ 0x18059FA80 (sub_18059FA80.c)
 *     sub_18059FE40 @ 0x18059FE40 (sub_18059FE40.c)
 *     sub_18059FF80 @ 0x18059FF80 (sub_18059FF80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059FA18(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 32) + 16LL))(v1 + 32);
  }
  return result;
}
