/*
 * XREFs of sub_180041878 @ 0x180041878
 * Callers:
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 * Callees:
 *     sub_180041904 @ 0x180041904 (sub_180041904.c)
 *     sub_180041950 @ 0x180041950 (sub_180041950.c)
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_180041CF0 @ 0x180041CF0 (sub_180041CF0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180041878(_QWORD *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx

  sub_180041904();
  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180041CF0(v4);
    sub_1800CF278(v5 + 40, *a2);
    v6 = sub_1800419DC(v5, &unk_1805FD9B8, a1);
    if ( v5 )
      sub_180041950(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
