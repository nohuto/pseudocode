/*
 * XREFs of sub_1804B98C4 @ 0x1804B98C4
 * Callers:
 *     sub_1804BB1E0 @ 0x1804BB1E0 (sub_1804BB1E0.c)
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 *     sub_1804BD7E0 @ 0x1804BD7E0 (sub_1804BD7E0.c)
 *     sub_1804BD8C0 @ 0x1804BD8C0 (sub_1804BD8C0.c)
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

_QWORD *__fastcall sub_1804B98C4(_QWORD *a1)
{
  sub_1800F83FC(a1, 0LL);
  a1[12] = 0LL;
  memset(a1 + 1, 0, 0x58uLL);
  return a1;
}
