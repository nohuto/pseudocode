/*
 * XREFs of sub_18022CFFC @ 0x18022CFFC
 * Callers:
 *     sub_18022EE10 @ 0x18022EE10 (sub_18022EE10.c)
 * Callees:
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

_QWORD *__fastcall sub_18022CFFC(_QWORD *a1, size_t a2)
{
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v4 = operator new(a2, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
    memset(v4, 0, a2);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
