/*
 * XREFs of sub_1800045FC @ 0x1800045FC
 * Callers:
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 * Callees:
 *     sub_1800046C4 @ 0x1800046C4 (sub_1800046C4.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800045FC(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 dwindex; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  dwindex = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
    dwindex = sub_1800046C4(v7, a4);
  v10[0] = dwindex;
  v8 = sub_1800F16B0(3, 2, a3, 0, dwindex, APTTYPE_STA);
  sub_18013290C(v10);
  return v8;
}
