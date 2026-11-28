/*
 * XREFs of sub_1801FB110 @ 0x1801FB110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA53C @ 0x1801FA53C (sub_1801FA53C.c)
 */

__int64 *__fastcall sub_1801FB110(__int64 *a1, char a2)
{
  *a1 = (__int64)off_18065FF98;
  a1[1] = (__int64)off_18065EC38;
  a1[2] = (__int64)off_18065DF60;
  a1[6] = (__int64)off_18065E748;
  a1[10] = (__int64)off_18065F590;
  a1[17] = (__int64)off_18065D770;
  a1[18] = (__int64)off_18065DC08;
  sub_1801FA53C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
