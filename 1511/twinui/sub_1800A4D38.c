/*
 * XREFs of sub_1800A4D38 @ 0x1800A4D38
 * Callers:
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 * Callees:
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_18010E520 @ 0x18010E520 (sub_18010E520.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall sub_1800A4D38(volatile signed __int32 **a1, __int64 a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  char result; // al

  v4 = (volatile signed __int32 *)operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    sub_18010E520(v4 + 2, a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  sub_1800A4C7C(a1);
  result = 1;
  *a1 = v5;
  return result;
}
