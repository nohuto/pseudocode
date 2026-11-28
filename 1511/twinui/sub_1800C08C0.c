/*
 * XREFs of sub_1800C08C0 @ 0x1800C08C0
 * Callers:
 *     sub_1800191B0 @ 0x1800191B0 (sub_1800191B0.c)
 *     sub_18001BC40 @ 0x18001BC40 (sub_18001BC40.c)
 *     sub_180020EC8 @ 0x180020EC8 (sub_180020EC8.c)
 *     sub_1800409D0 @ 0x1800409D0 (sub_1800409D0.c)
 *     sub_1800C1E30 @ 0x1800C1E30 (sub_1800C1E30.c)
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 *     sub_1800DABB8 @ 0x1800DABB8 (sub_1800DABB8.c)
 *     sub_1801460C8 @ 0x1801460C8 (sub_1801460C8.c)
 *     sub_1801DD8A8 @ 0x1801DD8A8 (sub_1801DD8A8.c)
 *     sub_1801F1410 @ 0x1801F1410 (sub_1801F1410.c)
 *     sub_180287708 @ 0x180287708 (sub_180287708.c)
 *     sub_1802BC4D0 @ 0x1802BC4D0 (sub_1802BC4D0.c)
 *     sub_180503C90 @ 0x180503C90 (sub_180503C90.c)
 *     sub_180504460 @ 0x180504460 (sub_180504460.c)
 *     sub_1805077E4 @ 0x1805077E4 (sub_1805077E4.c)
 *     sub_1805087A0 @ 0x1805087A0 (sub_1805087A0.c)
 *     sub_1805090A0 @ 0x1805090A0 (sub_1805090A0.c)
 *     sub_18050A8D0 @ 0x18050A8D0 (sub_18050A8D0.c)
 *     sub_18050B9F0 @ 0x18050B9F0 (sub_18050B9F0.c)
 *     sub_18050EA20 @ 0x18050EA20 (sub_18050EA20.c)
 *     sub_180515A2C @ 0x180515A2C (sub_180515A2C.c)
 *     sub_180526110 @ 0x180526110 (sub_180526110.c)
 *     sub_180535FC8 @ 0x180535FC8 (sub_180535FC8.c)
 *     sub_18059E630 @ 0x18059E630 (sub_18059E630.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1800C08C0(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
