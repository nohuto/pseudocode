/*
 * XREFs of sub_18004A86C @ 0x18004A86C
 * Callers:
 *     sub_18000C340 @ 0x18000C340 (sub_18000C340.c)
 * Callees:
 *     sub_18012CDEC @ 0x18012CDEC (sub_18012CDEC.c)
 */

int __fastcall sub_18004A86C(int nNumber, __int64 a2)
{
  int v4; // edi
  int nDenominator; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+48h] [rbp+20h] BYREF

  sub_18012CDEC();
  v4 = nNumerator;
  if ( (int)GetDpiForMonitor(a2, 0LL, &nDenominator, &v7) >= 0 )
    v4 = nDenominator;
  return MulDiv(nNumber, 96, v4);
}
