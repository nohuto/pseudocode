/*
 * XREFs of sub_180276738 @ 0x180276738
 * Callers:
 *     sub_180278B00 @ 0x180278B00 (sub_180278B00.c)
 *     sub_1803FFCC4 @ 0x1803FFCC4 (sub_1803FFCC4.c)
 *     sub_1803FFE20 @ 0x1803FFE20 (sub_1803FFE20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180276738(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
