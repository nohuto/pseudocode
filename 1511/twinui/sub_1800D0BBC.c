/*
 * XREFs of sub_1800D0BBC @ 0x1800D0BBC
 * Callers:
 *     sub_1800D0DD0 @ 0x1800D0DD0 (sub_1800D0DD0.c)
 * Callees:
 *     sub_1800D2940 @ 0x1800D2940 (sub_1800D2940.c)
 *     sub_1800D29C4 @ 0x1800D29C4 (sub_1800D29C4.c)
 *     sub_180145020 @ 0x180145020 (sub_180145020.c)
 *     sub_180145044 @ 0x180145044 (sub_180145044.c)
 *     sub_1801450A8 @ 0x1801450A8 (sub_1801450A8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D0BBC(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rax
  int v4; // ebx
  PVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  pv = 0LL;
  v2 = operator new(0x138uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1800D29C4(v2);
    sub_1801450A8(&pv, v3);
    v4 = sub_1800D2940(pv);
    if ( v4 >= 0 )
      v4 = sub_180145044(&pv, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180145020(&pv);
  return (unsigned int)v4;
}
