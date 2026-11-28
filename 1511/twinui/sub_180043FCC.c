/*
 * XREFs of sub_180043FCC @ 0x180043FCC
 * Callers:
 *     sub_180043F98 @ 0x180043F98 (sub_180043F98.c)
 * Callees:
 *     sub_180044090 @ 0x180044090 (sub_180044090.c)
 *     sub_1800440F0 @ 0x1800440F0 (sub_1800440F0.c)
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 *     sub_180121C28 @ 0x180121C28 (sub_180121C28.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180043FCC(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // ebx

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_1800440F0(v5);
    *v6 = off_1805F5CA0;
    v6[5] = off_1805F5C58;
    v4 = v6;
    v7 = sub_180044090(v6, *a2);
    if ( v7 >= 0 )
      v7 = sub_180121C28(v4, &unk_1805F5C48, a1);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    sub_1800DF4C0(v4);
  return (unsigned int)v7;
}
