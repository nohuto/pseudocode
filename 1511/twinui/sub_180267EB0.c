/*
 * XREFs of sub_180267EB0 @ 0x180267EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180267B08 @ 0x180267B08 (sub_180267B08.c)
 */

__int64 __fastcall sub_180267EB0(__int64 a1, char a2)
{
  sub_180267B08((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
