/*
 * XREFs of sub_1801161C0 @ 0x1801161C0
 * Callers:
 *     sub_180115AB0 @ 0x180115AB0 (sub_180115AB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180116350 @ 0x180116350 (sub_180116350.c)
 */

__int64 __fastcall sub_1801161C0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 104));
  *(_DWORD *)(a1 + 100) = -1073741823;
  sub_180116350(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
