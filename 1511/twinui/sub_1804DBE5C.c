/*
 * XREFs of sub_1804DBE5C @ 0x1804DBE5C
 * Callers:
 *     sub_1804DFC28 @ 0x1804DFC28 (sub_1804DFC28.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804DC5D4 @ 0x1804DC5D4 (sub_1804DC5D4.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 *__fastcall sub_1804DBE5C(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rcx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  v2 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = *a2;
    v8 = v6;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
    v2 = sub_1804DC5D4(v5, &v8);
  }
  *a1 = v2;
  sub_1805CC804(a2);
  return a1;
}
