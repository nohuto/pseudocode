/*
 * XREFs of sub_18048C678 @ 0x18048C678
 * Callers:
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18048CE20 @ 0x18048CE20 (sub_18048CE20.c)
 *     sub_18048CF78 @ 0x18048CF78 (sub_18048CF78.c)
 *     sub_18048D0D0 @ 0x18048D0D0 (sub_18048D0D0.c)
 */

__int64 *__fastcall sub_18048C678(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // rax
  _BYTE v8[96]; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0LL;
  v5 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_18048CE20(v8, a2);
    v4 = sub_18048CF78(v5, v6);
  }
  *a1 = v4;
  sub_18048D0D0(a2);
  return a1;
}
