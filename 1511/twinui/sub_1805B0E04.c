/*
 * XREFs of sub_1805B0E04 @ 0x1805B0E04
 * Callers:
 *     sub_1805B7C40 @ 0x1805B7C40 (sub_1805B7C40.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805B19F0 @ 0x1805B19F0 (sub_1805B19F0.c)
 */

__int64 *__fastcall sub_1805B0E04(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rax

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v3 = sub_1805B19F0(v4, a2);
  *a1 = v3;
  return a1;
}
