/*
 * XREFs of sub_18005B574 @ 0x18005B574
 * Callers:
 *     sub_18005B3C4 @ 0x18005B3C4 (sub_18005B3C4.c)
 * Callees:
 *     sub_18010DA0C @ 0x18010DA0C (sub_18010DA0C.c)
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall sub_18005B574(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char result; // al

  v4 = operator new(0x108uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 1;
    sub_18010DA0C(v4 + 2, a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( !v5 )
    return 0;
  sub_180133948(a1);
  result = 1;
  *a1 = v5;
  return result;
}
