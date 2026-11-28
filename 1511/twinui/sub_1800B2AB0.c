/*
 * XREFs of sub_1800B2AB0 @ 0x1800B2AB0
 * Callers:
 *     sub_180014FC0 @ 0x180014FC0 (sub_180014FC0.c)
 *     sub_180017E60 @ 0x180017E60 (sub_180017E60.c)
 *     sub_180045CF0 @ 0x180045CF0 (sub_180045CF0.c)
 *     sub_1800473F0 @ 0x1800473F0 (sub_1800473F0.c)
 *     sub_1800B2A30 @ 0x1800B2A30 (sub_1800B2A30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1800B2AB0(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
