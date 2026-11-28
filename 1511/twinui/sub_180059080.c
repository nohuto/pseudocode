/*
 * XREFs of sub_180059080 @ 0x180059080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800555F0 @ 0x1800555F0 (sub_1800555F0.c)
 *     sub_180059128 @ 0x180059128 (sub_180059128.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180059080(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  sub_1800555F0(&v4);
  if ( (int)sub_1800D330C(*(_QWORD *)(v1 + 24) + 16LL, &stru_18060E408, &v4) >= 0 )
  {
    v3[0] = &v4;
    v3[1] = v1;
    v3[2] = v1 + 16;
    sub_180059128(v3);
  }
  return sub_1800555F0(&v4);
}
