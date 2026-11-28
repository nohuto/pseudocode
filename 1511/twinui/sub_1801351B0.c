/*
 * XREFs of sub_1801351B0 @ 0x1801351B0
 * Callers:
 *     sub_180016718 @ 0x180016718 (sub_180016718.c)
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_1800170A4 @ 0x1800170A4 (sub_1800170A4.c)
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 *     sub_18001D0FC @ 0x18001D0FC (sub_18001D0FC.c)
 *     sub_1800406BC @ 0x1800406BC (sub_1800406BC.c)
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1802A8F74 @ 0x1802A8F74 (sub_1802A8F74.c)
 *     sub_1804E7538 @ 0x1804E7538 (sub_1804E7538.c)
 *     sub_180528AF0 @ 0x180528AF0 (sub_180528AF0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801351B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1 + 8);
  if ( v4 < 0 )
    sub_180145174(retaddr, 13LL, "Shell\\inc\\ObjectArrayAdapter.h", (unsigned int)v4);
  return a1;
}
