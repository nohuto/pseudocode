/*
 * XREFs of sub_18014312C @ 0x18014312C
 * Callers:
 *     sub_1800AD5EC @ 0x1800AD5EC (sub_1800AD5EC.c)
 * Callees:
 *     sub_18014317C @ 0x18014317C (sub_18014317C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_18014312C(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rax

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    v3 = sub_18014317C(v4, a2);
  *a1 = v3;
  return a1;
}
