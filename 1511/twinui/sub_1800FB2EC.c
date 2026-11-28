/*
 * XREFs of sub_1800FB2EC @ 0x1800FB2EC
 * Callers:
 *     sub_1800FB26C @ 0x1800FB26C (sub_1800FB26C.c)
 * Callees:
 *     sub_1800BA508 @ 0x1800BA508 (sub_1800BA508.c)
 *     sub_1800BBDFC @ 0x1800BBDFC (sub_1800BBDFC.c)
 *     sub_180133A00 @ 0x180133A00 (sub_180133A00.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FB2EC(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x130uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1800BBDFC((__int64)v4);
    v6 = *a2;
    v7 = v5;
    v10 = v5;
    v8 = sub_1800BA508(v5, v6);
    if ( v8 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 172));
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180133A00(&v10);
  return (unsigned int)v8;
}
