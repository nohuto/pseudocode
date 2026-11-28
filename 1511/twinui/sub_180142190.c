/*
 * XREFs of sub_180142190 @ 0x180142190
 * Callers:
 *     sub_180142120 @ 0x180142120 (sub_180142120.c)
 * Callees:
 *     sub_18010A330 @ 0x18010A330 (sub_18010A330.c)
 *     sub_18010C130 @ 0x18010C130 (sub_18010C130.c)
 *     sub_18010C2F0 @ 0x18010C2F0 (sub_18010C2F0.c)
 *     sub_18010C4E8 @ 0x18010C4E8 (sub_18010C4E8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180142190(_QWORD *a1, __int64 *a2)
{
  char *v4; // rbx
  void *v5; // rax
  int v6; // edi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x188uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v4 = (char *)sub_18010C4E8((__int64)v5);
    v6 = sub_18010C2F0(v4, *a2);
    if ( v6 >= 0 )
      v6 = sub_18010C130((__int64)v4, &stru_1805EED80, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    sub_18010A330((volatile signed __int64 *)v4);
  return (unsigned int)v6;
}
