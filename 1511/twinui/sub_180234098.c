/*
 * XREFs of sub_180234098 @ 0x180234098
 * Callers:
 *     sub_180234ED4 @ 0x180234ED4 (sub_180234ED4.c)
 * Callees:
 *     sub_180058044 @ 0x180058044 (sub_180058044.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_180235780 @ 0x180235780 (sub_180235780.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180234098(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // r8

  v2 = sub_18014B670(0x28uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = off_180663AD8;
    if ( v2 != (_DWORD *)-16LL )
      sub_180058044((_QWORD *)v2 + 2);
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  sub_180235780(a1, v3 + 4);
  return a1;
}
