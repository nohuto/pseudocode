/*
 * XREFs of sub_180028B98 @ 0x180028B98
 * Callers:
 *     sub_180028940 @ 0x180028940 (sub_180028940.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 *     sub_1800FB8C4 @ 0x1800FB8C4 (sub_1800FB8C4.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 *     sub_18013EBF4 @ 0x18013EBF4 (sub_18013EBF4.c)
 */

void __fastcall sub_180028B98(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = a1 + 208;
  sub_1800F97F4(a1 + 208);
  sub_1800CE624(v1 + 8);
  sub_1800B27BC(a1 + 200);
  sub_18013EBF4(a1 + 192);
  sub_1800CA7D0(a1 + 184);
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
    *(_QWORD *)(v3 + 16) = 0LL;
  sub_180007844((__int64 *)(a1 + 176));
  sub_180115860(a1 + 168);
  sub_1800FD908(a1 + 160);
  *(_DWORD *)(a1 + 156) = -1073741823;
  sub_180106004(a1 + 96);
  sub_1801073F0(a1 + 104);
  sub_1800CA7D0(a1 + 88);
  sub_180008184((__int64 *)(a1 + 80));
  sub_1800FB8C4(a1 + 72);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
