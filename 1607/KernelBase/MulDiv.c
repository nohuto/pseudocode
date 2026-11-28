/*
 * XREFs of MulDiv @ 0x180056C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MulDiv(int nNumber, int nNumerator, int nDenominator)
{
  int v3; // r9d
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax

  v3 = nDenominator ^ nNumerator ^ nNumber;
  if ( nNumber < 0 )
    nNumber = -nNumber;
  if ( nNumerator < 0 )
    nNumerator = -nNumerator;
  if ( nDenominator < 0 )
    nDenominator = -nDenominator;
  v4 = ((unsigned __int64)(unsigned int)nDenominator >> 1) + nNumerator * (__int64)nNumber;
  if ( (unsigned int)nDenominator <= HIDWORD(v4)
    || (nDenominator != 96LL ? (v5 = v4 / (unsigned int)nDenominator) : (v5 = v4 / 0x60), (v5 & 0x80000000) != 0LL) )
  {
    LODWORD(v5) = -1;
  }
  else if ( v3 < 0 )
  {
    LODWORD(v5) = -(int)v5;
  }
  return v5;
}
