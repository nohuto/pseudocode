/*
 * XREFs of sub_1800FCD30 @ 0x1800FCD30
 * Callers:
 *     sub_1800FCC40 @ 0x1800FCC40 (sub_1800FCC40.c)
 * Callees:
 *     sub_1800FC200 @ 0x1800FC200 (sub_1800FC200.c)
 */

__int64 __fastcall sub_1800FCD30(__int64 a1, char a2)
{
  sub_1800FC200((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
