/*
 * XREFs of sub_1803485D0 @ 0x1803485D0
 * Callers:
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180341B80 @ 0x180341B80 (sub_180341B80.c)
 */

__int64 __fastcall sub_1803485D0(__int64 a1, __int64 *a2, int a3)
{
  unsigned int v5; // ebx
  void *v7; // rax
  __int64 v8; // rax

  v5 = 0;
  *a2 = 0LL;
  v7 = operator new(0x2A8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = sub_180341B80((__int64)v7, a1, a3)) != 0 )
    *a2 = v8;
  else
    return (unsigned int)-2147024882;
  return v5;
}
