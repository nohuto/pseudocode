/*
 * XREFs of sub_1803CBEC0 @ 0x1803CBEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_1803CBEC0(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 100) = -1073741823;
  sub_1801E80B8(a1 + 24);
  sub_1800CA7D0((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
