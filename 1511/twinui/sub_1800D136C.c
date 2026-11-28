/*
 * XREFs of sub_1800D136C @ 0x1800D136C
 * Callers:
 *     sub_1800B5FB8 @ 0x1800B5FB8 (sub_1800B5FB8.c)
 * Callees:
 *     sub_1800D13FC @ 0x1800D13FC (sub_1800D13FC.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800D36D0 @ 0x1800D36D0 (sub_1800D36D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D136C(__int64 *a1, __int64 *a2)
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
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_1800D36D0(v5);
    v7 = *a2;
    v8 = v6;
    v10 = v6;
    sub_1800D14D8(v6 + 40, v7);
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 36));
    *a1 = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_1800D13FC(&v10);
  return v2;
}
