/*
 * XREFs of sub_1805061A8 @ 0x1805061A8
 * Callers:
 *     sub_18016EED0 @ 0x18016EED0 (sub_18016EED0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1805061A8(__int64 a1, char a2)
{
  sub_1801435A4((volatile signed __int32 **)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_180008184((__int64 *)(a1 + 136));
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  sub_1800CA7D0((__int64 *)(a1 + 96));
  *(_DWORD *)(a1 + 92) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
