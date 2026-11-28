/*
 * XREFs of sub_180049FE4 @ 0x180049FE4
 * Callers:
 *     sub_180049F9C @ 0x180049F9C (sub_180049F9C.c)
 * Callees:
 *     sub_18004A068 @ 0x18004A068 (sub_18004A068.c)
 *     sub_1800553B0 @ 0x1800553B0 (sub_1800553B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_180049FE4(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax

  *a1 = 0LL;
  v2 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1800553B0(v2);
    sub_18004A068(a1, v3);
  }
  return a1;
}
