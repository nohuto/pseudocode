/*
 * XREFs of sub_180305DF0 @ 0x180305DF0
 * Callers:
 *     sub_1802D84E0 @ 0x1802D84E0 (sub_1802D84E0.c)
 *     sub_1802E8048 @ 0x1802E8048 (sub_1802E8048.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803056FC @ 0x1803056FC (sub_1803056FC.c)
 */

__int64 __fastcall sub_180305DF0(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  void *v7; // rax
  __int64 v8; // rax

  v3 = 0;
  *a3 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = sub_1803056FC((__int64)v7, a1, a2)) != 0 )
    *a3 = v8;
  else
    return (unsigned int)-2147024882;
  return v3;
}
