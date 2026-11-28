/*
 * XREFs of sub_1803A0CD4 @ 0x1803A0CD4
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_1803A12E8 @ 0x1803A12E8 (sub_1803A12E8.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 *     sub_1803BE854 @ 0x1803BE854 (sub_1803BE854.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180396E74 @ 0x180396E74 (sub_180396E74.c)
 *     sub_1803A34C0 @ 0x1803A34C0 (sub_1803A34C0.c)
 */

volatile signed __int32 **__fastcall sub_1803A0CD4(volatile signed __int32 **a1, unsigned int *a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rax

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = (volatile signed __int32 *)sub_1803A34C0(v4, *a2);
    sub_180396E74(a1, v5);
  }
  return a1;
}
