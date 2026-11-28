/*
 * XREFs of sub_180322690 @ 0x180322690
 * Callers:
 *     sub_180322E90 @ 0x180322E90 (sub_180322E90.c)
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_1803A12E8 @ 0x1803A12E8 (sub_1803A12E8.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 *     sub_1803BE854 @ 0x1803BE854 (sub_1803BE854.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180396E74 @ 0x180396E74 (sub_180396E74.c)
 *     sub_1805A40D4 @ 0x1805A40D4 (sub_1805A40D4.c)
 */

_QWORD *__fastcall sub_180322690(_QWORD *a1, unsigned int *a2, unsigned int *a3)
{
  void *v6; // rax
  __int64 v7; // rax

  *a1 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1805A40D4(v6, *a2, *a3);
    sub_180396E74(a1, v7);
  }
  return a1;
}
