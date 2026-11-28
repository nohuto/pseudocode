/*
 * XREFs of sub_1805CEB14 @ 0x1805CEB14
 * Callers:
 *     sub_1805CEC10 @ 0x1805CEC10 (sub_1805CEC10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 */

void __fastcall sub_1805CEB14(__int64 a1)
{
  __int64 *v1; // rdi

  v1 = *(__int64 **)(a1 + 440);
  *(_QWORD *)a1 = &off_1806A5618;
  *(_QWORD *)(a1 + 432) = off_1806A5608;
  if ( v1 )
  {
    sub_180008184(v1 + 5);
    sub_180008184(v1 + 4);
    sub_180008184(v1 + 3);
    operator delete(v1);
    *(_QWORD *)(a1 + 440) = 0LL;
  }
  sub_180049F70(a1 + 768);
  sub_180008184((__int64 *)(a1 + 760));
  sub_180008184((__int64 *)(a1 + 752));
  sub_1802CA1DC((void **)(a1 + 744));
  sub_180008184((__int64 *)(a1 + 728));
  sub_180008184((__int64 *)(a1 + 720));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 712));
  sub_180008184((__int64 *)(a1 + 704));
  sub_180008184((__int64 *)(a1 + 696));
  sub_180008184((__int64 *)(a1 + 448));
  sub_1804DC930(a1);
}
