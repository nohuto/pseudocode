/*
 * XREFs of sub_1804FC7C0 @ 0x1804FC7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FC6B4 @ 0x1804FC6B4 (sub_1804FC6B4.c)
 */

__int64 __fastcall sub_1804FC7C0(__int64 a1, char a2)
{
  sub_1804FC6B4((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
