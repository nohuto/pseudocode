/*
 * XREFs of sub_1804541F0 @ 0x1804541F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 *     sub_1804523C8 @ 0x1804523C8 (sub_1804523C8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804541F0(__int64 a1, char a2)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 96));
  sub_1804523C8((__int64 *)(a1 + 72));
  sub_1800CBDF4(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
