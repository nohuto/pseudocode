/*
 * XREFs of sub_180499B60 @ 0x180499B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804999B4 @ 0x1804999B4 (sub_1804999B4.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_180499B60(_QWORD *a1, char a2)
{
  sub_1804999B4((__int64)(a1 + 1));
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
