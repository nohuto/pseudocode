/*
 * XREFs of sub_18003D8CC @ 0x18003D8CC
 * Callers:
 *     sub_18003D7D8 @ 0x18003D7D8 (sub_18003D7D8.c)
 * Callees:
 *     sub_18003D890 @ 0x18003D890 (sub_18003D890.c)
 *     sub_18003D964 @ 0x18003D964 (sub_18003D964.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall sub_18003D8CC(volatile signed __int32 **a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  char result; // al

  v4 = operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v5 = sub_18003D964(v4, a2);
  else
    v5 = 0LL;
  if ( !v5 )
    return 0;
  sub_18003D890(a1);
  result = 1;
  *a1 = (volatile signed __int32 *)v5;
  return result;
}
