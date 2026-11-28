/*
 * XREFs of ChrCmpA_inline @ 0x180055BB4
 * Callers:
 *     StrRChrA @ 0x180055B40 (StrRChrA.c)
 *     StrChrA_MB @ 0x180055E70 (StrChrA_MB.c)
 *     _StrCmpNA @ 0x180056028 (_StrCmpNA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 */

BOOL __fastcall ChrCmpA_inline(__int16 a1, __int16 a2)
{
  BOOL result; // eax
  int v5; // ecx

  if ( (_BYTE)a1 != (_BYTE)a2 )
    return 1;
  result = IsDBCSLeadByte(a1);
  v5 = 0;
  if ( result )
  {
    LOBYTE(v5) = a1 != a2;
    return v5;
  }
  return result;
}
