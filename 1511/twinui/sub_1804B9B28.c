/*
 * XREFs of sub_1804B9B28 @ 0x1804B9B28
 * Callers:
 *     sub_1804BB1E0 @ 0x1804BB1E0 (sub_1804BB1E0.c)
 *     sub_1804BB390 @ 0x1804BB390 (sub_1804BB390.c)
 *     sub_1804BD7B8 @ 0x1804BD7B8 (sub_1804BD7B8.c)
 *     sub_1804BD8C0 @ 0x1804BD8C0 (sub_1804BD8C0.c)
 *     sub_1804BE320 @ 0x1804BE320 (sub_1804BE320.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804BCF48 @ 0x1804BCF48 (sub_1804BCF48.c)
 */

__int64 __fastcall sub_1804B9B28(_QWORD *a1)
{
  sub_1804BCF48(a1 + 1);
  sub_180008184(a1 + 12);
  return sub_1800F83B0(a1);
}
