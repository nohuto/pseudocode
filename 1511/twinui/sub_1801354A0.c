/*
 * XREFs of sub_1801354A0 @ 0x1801354A0
 * Callers:
 *     sub_1800DCCF0 @ 0x1800DCCF0 (sub_1800DCCF0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1801354A0(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 52) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 40));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
