/*
 * XREFs of sub_18004879C @ 0x18004879C
 * Callers:
 *     sub_180048710 @ 0x180048710 (sub_180048710.c)
 * Callees:
 *     sub_180053EC0 @ 0x180053EC0 (sub_180053EC0.c)
 *     sub_180053FDC @ 0x180053FDC (sub_180053FDC.c)
 *     sub_180054C28 @ 0x180054C28 (sub_180054C28.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18004879C(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx

  *a1 = 0LL;
  v2 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180054C28(v2);
    v4 = sub_180053FDC(v3, &iid, a1);
    if ( v3 )
      sub_180053EC0(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
