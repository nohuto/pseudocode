/*
 * XREFs of sub_1800FC5B0 @ 0x1800FC5B0
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180008330 @ 0x180008330 (sub_180008330.c)
 *     sub_180038440 @ 0x180038440 (sub_180038440.c)
 *     sub_1800FBAD8 @ 0x1800FBAD8 (sub_1800FBAD8.c)
 *     sub_1800FC5F8 @ 0x1800FC5F8 (sub_1800FC5F8.c)
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_1803E7BB0 @ 0x1803E7BB0 (sub_1803E7BB0.c)
 *     sub_1803E7EF0 @ 0x1803E7EF0 (sub_1803E7EF0.c)
 * Callees:
 *     sub_1800FC650 @ 0x1800FC650 (sub_1800FC650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC5B0(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800FC650 )
      return sub_1800FC650(v1);
    else
      return v3(v1);
  }
  return result;
}
