/*
 * XREFs of sub_180058C04 @ 0x180058C04
 * Callers:
 *     sub_1800591D4 @ 0x1800591D4 (sub_1800591D4.c)
 *     sub_18059444C @ 0x18059444C (sub_18059444C.c)
 * Callees:
 *     sub_180051A78 @ 0x180051A78 (sub_180051A78.c)
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall sub_180058C04(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = sub_18014B670(0x78uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_DWORD *)(v4 + 12) = 1;
    *(_QWORD *)v4 = &off_18060ED88;
    if ( v4 != -16 )
      sub_180051A78(v4 + 16, *a2);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  sub_180052B90(a1, v5 + 16, v5);
  return a1;
}
