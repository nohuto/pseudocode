/*
 * XREFs of sub_180449730 @ 0x180449730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18023B9F0 @ 0x18023B9F0 (sub_18023B9F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180449730(__int64 a1, char a2)
{
  sub_18023B9F0(a1 + 40);
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
