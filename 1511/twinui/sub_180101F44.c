/*
 * XREFs of sub_180101F44 @ 0x180101F44
 * Callers:
 *     sub_180102CB4 @ 0x180102CB4 (sub_180102CB4.c)
 * Callees:
 *     sub_180101F90 @ 0x180101F90 (sub_180101F90.c)
 *     sub_1803DE174 @ 0x1803DE174 (sub_1803DE174.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180101F44(_QWORD *a1, _QWORD *a2)
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  sub_180101F90(a1, *a2);
  if ( !*a1 )
  {
    sub_1803DE174(retaddr);
    JUMPOUT(0x180101F88LL);
  }
  return a1;
}
