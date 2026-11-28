/*
 * XREFs of sub_180143E40 @ 0x180143E40
 * Callers:
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 * Callees:
 *     sub_1800D407C @ 0x1800D407C (sub_1800D407C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_180143E40(__int64 *a1, __int64 a2, __int128 *a3)
{
  __int64 v5; // rbx
  void *v7; // rax
  __int64 *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v9 = *a3;
    v5 = sub_1800D407C((__int64)v7, a2, &v9);
  }
  result = a1;
  *a1 = v5;
  return result;
}
