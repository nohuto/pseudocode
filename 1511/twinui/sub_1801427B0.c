/*
 * XREFs of sub_1801427B0 @ 0x1801427B0
 * Callers:
 *     sub_180142740 @ 0x180142740 (sub_180142740.c)
 * Callees:
 *     sub_18010B668 @ 0x18010B668 (sub_18010B668.c)
 *     sub_18010B760 @ 0x18010B760 (sub_18010B760.c)
 *     sub_18010B88C @ 0x18010B88C (sub_18010B88C.c)
 *     sub_18010B980 @ 0x18010B980 (sub_18010B980.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801427B0(_QWORD *a1, __int64 *a2)
{
  volatile signed __int64 *v4; // rbx
  _QWORD *v5; // rax
  int v6; // edi

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x118uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v4 = sub_18010B88C(v5);
    v6 = sub_18010B760((__int64)v4, *a2);
    if ( v6 >= 0 )
      v6 = sub_18010B668((__int64)v4, &stru_1805EED80, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    sub_18010B980(v4);
  return (unsigned int)v6;
}
