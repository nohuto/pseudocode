/*
 * XREFs of sub_1804F4240 @ 0x1804F4240
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F3CB0 @ 0x1804F3CB0 (sub_1804F3CB0.c)
 */

__int64 __fastcall sub_1804F4240(__int64 a1, char a2)
{
  sub_1804F3CB0((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
