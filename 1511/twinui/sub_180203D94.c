/*
 * XREFs of sub_180203D94 @ 0x180203D94
 * Callers:
 *     sub_1800CB9E0 @ 0x1800CB9E0 (sub_1800CB9E0.c)
 *     sub_180146880 @ 0x180146880 (sub_180146880.c)
 *     sub_1801E2238 @ 0x1801E2238 (sub_1801E2238.c)
 *     sub_180203D24 @ 0x180203D24 (sub_180203D24.c)
 *     sub_1802B915C @ 0x1802B915C (sub_1802B915C.c)
 *     sub_1803956E0 @ 0x1803956E0 (sub_1803956E0.c)
 *     sub_180396B54 @ 0x180396B54 (sub_180396B54.c)
 *     sub_1803A0600 @ 0x1803A0600 (sub_1803A0600.c)
 *     sub_1803BB00C @ 0x1803BB00C (sub_1803BB00C.c)
 *     sub_1803BD918 @ 0x1803BD918 (sub_1803BD918.c)
 *     sub_1803D1E38 @ 0x1803D1E38 (sub_1803D1E38.c)
 *     sub_1803E4870 @ 0x1803E4870 (sub_1803E4870.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_1804AD1E8 @ 0x1804AD1E8 (sub_1804AD1E8.c)
 *     sub_1804B0EE8 @ 0x1804B0EE8 (sub_1804B0EE8.c)
 *     sub_1805425AC @ 0x1805425AC (sub_1805425AC.c)
 *     sub_18057DF38 @ 0x18057DF38 (sub_18057DF38.c)
 *     sub_18057E48C @ 0x18057E48C (sub_18057E48C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD **__fastcall sub_180203D94(_QWORD **a1)
{
  (*(void (__fastcall **)(_QWORD *))(*a1[2] + 16LL))(a1[2]);
  operator delete(a1);
  return a1;
}
