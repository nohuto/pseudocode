/*
 * XREFs of sub_1805B21D8 @ 0x1805B21D8
 * Callers:
 *     sub_1805B199C @ 0x1805B199C (sub_1805B199C.c)
 * Callees:
 *     sub_1802EB6A4 @ 0x1802EB6A4 (sub_1802EB6A4.c)
 */

char __fastcall sub_1805B21D8(__int64 **a1, int a2, int a3)
{
  __int64 *v3; // rcx
  int v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  if ( !a3 )
  {
    v3 = *a1;
    v6 = 3;
    sub_1802EB6A4(*v3, 1, &v5, &v6);
  }
  return 1;
}
