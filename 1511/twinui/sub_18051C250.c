/*
 * XREFs of sub_18051C250 @ 0x18051C250
 * Callers:
 *     sub_18016F7B0 @ 0x18016F7B0 (sub_18016F7B0.c)
 * Callees:
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 */

__int64 __fastcall sub_18051C250(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
