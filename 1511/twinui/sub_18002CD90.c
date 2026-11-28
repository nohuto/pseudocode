/*
 * XREFs of sub_18002CD90 @ 0x18002CD90
 * Callers:
 *     sub_18002AB60 @ 0x18002AB60 (sub_18002AB60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 */

__int64 __fastcall sub_18002CD90(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 192));
  *(_DWORD *)(a1 + 188) = -1073741823;
  sub_18002F040(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
