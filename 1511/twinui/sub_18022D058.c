/*
 * XREFs of sub_18022D058 @ 0x18022D058
 * Callers:
 *     sub_18022EE10 @ 0x18022EE10 (sub_18022EE10.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

_QWORD *__fastcall sub_18022D058(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 16 * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v3 = -1LL;
  v4 = operator new(v3, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
    memset(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
