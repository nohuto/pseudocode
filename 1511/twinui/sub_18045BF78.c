/*
 * XREFs of sub_18045BF78 @ 0x18045BF78
 * Callers:
 *     sub_180456D50 @ 0x180456D50 (sub_180456D50.c)
 *     sub_18046102C @ 0x18046102C (sub_18046102C.c)
 * Callees:
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 */

__int64 __fastcall sub_18045BF78(__int64 a1, int a2, __int64 a3)
{
  int v4; // r8d
  unsigned int v5; // r9d

  v4 = 2;
  switch ( a2 )
  {
    case -2147217660:
      v5 = 1258;
      break;
    case -2147217659:
      v5 = 1259;
      break;
    case -2147217657:
      v5 = 1260;
      v4 = 0;
      break;
    default:
      v5 = 1261;
      break;
  }
  return sub_18045B8BC(a1, 0x4E2u, v4, v5, 0LL, a3);
}
