/*
 * XREFs of sub_1803E7B30 @ 0x1803E7B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FB8C4 @ 0x1800FB8C4 (sub_1800FB8C4.c)
 *     sub_180106004 @ 0x180106004 (sub_180106004.c)
 *     sub_1801073F0 @ 0x1801073F0 (sub_1801073F0.c)
 */

__int64 __fastcall sub_1803E7B30(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 188) = -1073741823;
  sub_180106004(a1 + 96);
  sub_1801073F0((__int64 *)(a1 + 104));
  sub_1800CA7D0((__int64 *)(a1 + 88));
  sub_180008184((__int64 *)(a1 + 80));
  sub_1800FB8C4((__int64 *)(a1 + 72));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
