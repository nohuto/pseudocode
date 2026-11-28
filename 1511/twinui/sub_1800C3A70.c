/*
 * XREFs of sub_1800C3A70 @ 0x1800C3A70
 * Callers:
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_1800406BC @ 0x1800406BC (sub_1800406BC.c)
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 *     sub_1802A8F74 @ 0x1802A8F74 (sub_1802A8F74.c)
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 *     sub_18049ACD0 @ 0x18049ACD0 (sub_18049ACD0.c)
 *     sub_1804E7538 @ 0x1804E7538 (sub_1804E7538.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800C3A70(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 8);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
