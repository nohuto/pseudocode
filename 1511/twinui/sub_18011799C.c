/*
 * XREFs of sub_18011799C @ 0x18011799C
 * Callers:
 *     sub_180117910 @ 0x180117910 (sub_180117910.c)
 * Callees:
 *     sub_180117A18 @ 0x180117A18 (sub_180117A18.c)
 *     sub_180117B7C @ 0x180117B7C (sub_180117B7C.c)
 *     sub_180117CD0 @ 0x180117CD0 (sub_180117CD0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18011799C(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180117B7C(v2);
    v4 = sub_180117A18(v3 + 16, &iid, a1);
    if ( v3 )
      sub_180117CD0(v3 + 16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
