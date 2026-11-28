/*
 * XREFs of sub_18012CF00 @ 0x18012CF00
 * Callers:
 *     sub_18012CFB4 @ 0x18012CFB4 (sub_18012CFB4.c)
 * Callees:
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800D3BF0 @ 0x1800D3BF0 (sub_1800D3BF0.c)
 *     sub_18012CF90 @ 0x18012CF90 (sub_18012CF90.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012CF00(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_1800D3BF0((__int64)v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    sub_1800D14D8((__int64 *)(v6 + 48), v7);
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 44));
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_18012CF90(&v10);
  return v2;
}
