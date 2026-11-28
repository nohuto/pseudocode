/*
 * XREFs of MulDiv @ 0x180051950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MulDiv(int nNumber, int nNumerator, int nDenominator)
{
  int v3; // r9d
  unsigned __int64 v4; // rax

  v3 = nDenominator ^ nNumerator ^ nNumber;
  if ( nNumber < 0 )
    nNumber = -nNumber;
  if ( nNumerator < 0 )
    nNumerator = -nNumerator;
  if ( nDenominator < 0 )
    nDenominator = -nDenominator;
  if ( nDenominator <= (((unsigned __int64)(unsigned int)nDenominator >> 1) + nNumerator * (__int64)nNumber) >> 32
    || (v4 = (((unsigned __int64)(unsigned int)nDenominator >> 1) + nNumerator * (__int64)nNumber)
           / (unsigned int)nDenominator,
        (v4 & 0x80000000) != 0LL) )
  {
    LODWORD(v4) = -1;
  }
  else if ( v3 < 0 )
  {
    LODWORD(v4) = -(int)v4;
  }
  return v4;
}
