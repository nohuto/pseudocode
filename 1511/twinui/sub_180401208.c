/*
 * XREFs of sub_180401208 @ 0x180401208
 * Callers:
 *     sub_1802183F0 @ 0x1802183F0 (sub_1802183F0.c)
 *     sub_18021CEA0 @ 0x18021CEA0 (sub_18021CEA0.c)
 *     sub_1804B8AB8 @ 0x1804B8AB8 (sub_1804B8AB8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180400E6C @ 0x180400E6C (sub_180400E6C.c)
 */

__int64 __fastcall sub_180401208(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax

  v2 = 0LL;
  v3 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
    v2 = sub_180400E6C((__int64)v3);
  *a1 = v2;
  return v2 == 0 ? 0x8007000E : 0;
}
