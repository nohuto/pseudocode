/*
 * XREFs of sub_18011DF80 @ 0x18011DF80
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_1800788E0 @ 0x1800788E0 (sub_1800788E0.c)
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_18011DF00 @ 0x18011DF00 (sub_18011DF00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18011DF80(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 20) = -1073741823;
  sub_180008184((__int64 *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
