/*
 * XREFs of sub_1805CB2A8 @ 0x1805CB2A8
 * Callers:
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805CB180 @ 0x1805CB180 (sub_1805CB180.c)
 *     sub_1805CBC0C @ 0x1805CBC0C (sub_1805CBC0C.c)
 */

__int64 __fastcall sub_1805CB2A8(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  void *v8; // rax
  __int64 v9; // rdi

  v3 = 0;
  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  v8 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
    v9 = sub_1805CB180((__int64)v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    sub_1805CBC0C(v9, a1, a2);
    *a3 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
