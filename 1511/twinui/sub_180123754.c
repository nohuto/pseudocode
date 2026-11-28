/*
 * XREFs of sub_180123754 @ 0x180123754
 * Callers:
 *     sub_180123638 @ 0x180123638 (sub_180123638.c)
 * Callees:
 *     sub_1800AE8F0 @ 0x1800AE8F0 (sub_1800AE8F0.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_1801237F8 @ 0x1801237F8 (sub_1801237F8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180123754(__int64 *a1, __int64 *a2)
{
  unsigned int v2; // ebx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v11 = 0LL;
  v5 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_1800AE8F0((__int64)v5);
    v7 = *a2;
    v8 = v6;
    v11 = v6;
    if ( v7 )
      v9 = v7 + 16;
    else
      v9 = 0LL;
    sub_1800D16C4((__int64 *)(v6 + 224), v9);
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 76));
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1801237F8(&v11);
  return v2;
}
