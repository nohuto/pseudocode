/*
 * XREFs of sub_1801422C0 @ 0x1801422C0
 * Callers:
 *     sub_180142250 @ 0x180142250 (sub_180142250.c)
 * Callees:
 *     sub_18010BA34 @ 0x18010BA34 (sub_18010BA34.c)
 *     sub_18010BDFC @ 0x18010BDFC (sub_18010BDFC.c)
 *     sub_18010BF90 @ 0x18010BF90 (sub_18010BF90.c)
 *     sub_180142370 @ 0x180142370 (sub_180142370.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801422C0(_QWORD *a1, __int64 *a2)
{
  volatile signed __int64 *v4; // rbx
  void *v5; // rax
  int v6; // edi
  volatile signed __int64 *v8; // [rsp+50h] [rbp+8h] BYREF
  void *v9; // [rsp+60h] [rbp+18h]
  void *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x338uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = (volatile signed __int64 *)sub_18010BDFC((__int64)v5);
    v8 = v4;
    v9 = 0LL;
    v6 = sub_18010BA34((__int64)v4, *a2);
    if ( v6 >= 0 )
      v6 = sub_180142370(&v8, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v8 = 0LL;
    sub_18010BF90(v4);
  }
  return (unsigned int)v6;
}
