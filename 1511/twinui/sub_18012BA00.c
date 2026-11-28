/*
 * XREFs of sub_18012BA00 @ 0x18012BA00
 * Callers:
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_1800788E0 @ 0x1800788E0 (sub_1800788E0.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_180096DE0 @ 0x180096DE0 (sub_180096DE0.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_18009A2D0 @ 0x18009A2D0 (sub_18009A2D0.c)
 *     sub_18009AAD0 @ 0x18009AAD0 (sub_18009AAD0.c)
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 * Callees:
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 */

__int64 __fastcall sub_18012BA00(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 572) = -1073741823;
  sub_180077060((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
