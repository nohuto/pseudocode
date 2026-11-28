/*
 * XREFs of sub_180115434 @ 0x180115434
 * Callers:
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CA8C8 @ 0x1800CA8C8 (sub_1800CA8C8.c)
 *     sub_1800FB8C4 @ 0x1800FB8C4 (sub_1800FB8C4.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 *     sub_180115860 @ 0x180115860 (sub_180115860.c)
 */

void __fastcall sub_180115434(__int64 a1)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(a1 + 176);
  if ( *v2 )
    *(_QWORD *)(*v2 + 16) = 0LL;
  sub_180007844(v2);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 168));
  sub_180008184((__int64 *)(a1 + 160));
  sub_1800CA8C8((__int64 *)(a1 + 152));
  sub_1800FD908((volatile signed __int32 **)(a1 + 144));
  sub_180115860(a1 + 136);
  *(_DWORD *)(a1 + 132) = -1073741823;
  sub_180106004(a1 + 96);
  sub_1801073F0((__int64 *)(a1 + 104));
  sub_1800CA7D0((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_1800FB8C4((__int64 *)(a1 + 72));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
