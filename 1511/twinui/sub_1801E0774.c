/*
 * XREFs of sub_1801E0774 @ 0x1801E0774
 * Callers:
 *     sub_1803EF3F0 @ 0x1803EF3F0 (sub_1803EF3F0.c)
 *     sub_1803F36C8 @ 0x1803F36C8 (sub_1803F36C8.c)
 *     sub_1803F3808 @ 0x1803F3808 (sub_1803F3808.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801E0774(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 16);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
