/*
 * XREFs of sub_18000672C @ 0x18000672C
 * Callers:
 *     sub_180005130 @ 0x180005130 (sub_180005130.c)
 * Callees:
 *     sub_180004FAC @ 0x180004FAC (sub_180004FAC.c)
 *     sub_1800050D8 @ 0x1800050D8 (sub_1800050D8.c)
 *     sub_180006DB0 @ 0x180006DB0 (sub_180006DB0.c)
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F97F4 @ 0x1800F97F4 (sub_1800F97F4.c)
 *     sub_1800FB8C4 @ 0x1800FB8C4 (sub_1800FB8C4.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 */

void __fastcall sub_18000672C(__int64 a1)
{
  __int64 v2; // rax

  sub_1800050D8(a1 + 1552);
  sub_1800CA7D0(a1 + 1536);
  sub_180006DB0(a1 + 1520);
  sub_1800073CC(a1 + 1528);
  sub_1800CA7D0(a1 + 1504);
  v2 = *(_QWORD *)(a1 + 1496);
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  sub_180007844(a1 + 1496);
  sub_1800F97F4(a1 + 296);
  sub_1800CE624(a1 + 304);
  sub_180004FAC(a1 + 264);
  sub_1800B27BC(a1 + 248);
  sub_180115860(a1 + 240);
  sub_180008184(a1 + 232);
  sub_1800CA7D0(a1 + 224);
  sub_180008184(a1 + 216);
  sub_1800CA7D0(a1 + 208);
  sub_1800CA7D0(a1 + 200);
  sub_180008184(a1 + 192);
  *(_DWORD *)(a1 + 188) = -1073741823;
  sub_180106004(a1 + 96);
  sub_1801073F0(a1 + 104);
  sub_1800CA7D0(a1 + 88);
  sub_180008184(a1 + 80);
  sub_1800FB8C4(a1 + 72);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
