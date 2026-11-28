/*
 * XREFs of sub_180051894 @ 0x180051894
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_180058044 @ 0x180058044 (sub_180058044.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180051894(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  v2 = sub_18014B670(0x48uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 8) = 1;
    *(_DWORD *)(v2 + 12) = 1;
    *(_QWORD *)v2 = off_18060E048;
    if ( v2 != -16 )
    {
      *(_DWORD *)(v2 + 16) = -1;
      *(_QWORD *)(v2 + 24) = 0LL;
      sub_180058044(v2 + 32);
      *(_QWORD *)(v4 + 40) = 0LL;
      *(_QWORD *)(v4 + 48) = 0LL;
    }
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  sub_180052B90(a1, v3 + 16);
  return a1;
}
