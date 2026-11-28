/*
 * XREFs of sub_18032462C @ 0x18032462C
 * Callers:
 *     sub_180158B00 @ 0x180158B00 (sub_180158B00.c)
 *     sub_1801591D8 @ 0x1801591D8 (sub_1801591D8.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034B2D4 @ 0x18034B2D4 (sub_18034B2D4.c)
 *     sub_18034B6F4 @ 0x18034B6F4 (sub_18034B6F4.c)
 *     sub_18034C658 @ 0x18034C658 (sub_18034C658.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18032462C(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v2[1] = 0LL;
    *v2 = off_180612C68;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
