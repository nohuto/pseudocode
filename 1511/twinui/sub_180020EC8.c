/*
 * XREFs of sub_180020EC8 @ 0x180020EC8
 * Callers:
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18001F730 @ 0x18001F730 (sub_18001F730.c)
 *     sub_180020230 @ 0x180020230 (sub_180020230.c)
 *     sub_180020444 @ 0x180020444 (sub_180020444.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800CF1A0 @ 0x1800CF1A0 (sub_1800CF1A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180020EC8(__int64 *a1, __int64 a2, __int64 *a3)
{
  void *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_180020444((__int64)v5);
    v7 = *a3;
    v12 = v6;
    sub_1800C08C0(v6 + 40);
    sub_18001F730((__int64 *)(v6 + 48), v7);
    v8 = sub_1800CF1A0(v6 + 56);
    v9 = v8;
    if ( v8 < 0 )
      sub_1800E45D0(
        retaddr,
        27LL,
        "shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (unsigned int)v8);
    else
      v9 = 0;
    if ( v9 >= 0 )
    {
      sub_180007414(&v12);
      v9 = 0;
      *a1 = v6;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  sub_180020230(&v12);
  return (unsigned int)v9;
}
