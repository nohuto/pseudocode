/*
 * XREFs of sub_18012FF7C @ 0x18012FF7C
 * Callers:
 *     sub_180130724 @ 0x180130724 (sub_180130724.c)
 * Callees:
 *     sub_18013000C @ 0x18013000C (sub_18013000C.c)
 *     sub_1801300A4 @ 0x1801300A4 (sub_1801300A4.c)
 *     sub_1801302F0 @ 0x1801302F0 (sub_1801302F0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012FF7C(__int64 *a1, __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18013000C(v4);
    v6 = *a2;
    v7 = v5;
    v10 = v5;
    v8 = sub_1801300A4(v5, v6);
    if ( v8 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 28));
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_1801302F0(&v10);
  return (unsigned int)v8;
}
