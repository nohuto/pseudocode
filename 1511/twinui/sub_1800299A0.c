/*
 * XREFs of sub_1800299A0 @ 0x1800299A0
 * Callers:
 *     sub_18004B960 @ 0x18004B960 (sub_18004B960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 *     sub_180116350 @ 0x180116350 (sub_180116350.c)
 */

__int64 __fastcall sub_1800299A0(__int64 a1, char a2)
{
  sub_1800CA7D0(a1 + 152);
  sub_1800CA7D0(a1 + 144);
  sub_180008184((__int64 *)(a1 + 136));
  sub_1800F9590(a1 + 128);
  sub_180008184((__int64 *)(a1 + 120));
  sub_1800FC200(a1 + 112);
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_180116350(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
