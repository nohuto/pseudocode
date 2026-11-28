/*
 * XREFs of ChrCmpIA @ 0x1800250F0
 * Callers:
 *     StrChrIA @ 0x180025080 (StrChrIA.c)
 *     StrRStrIA @ 0x180086090 (StrRStrIA.c)
 *     StrRChrIA @ 0x1800B11E0 (StrRChrIA.c)
 * Callees:
 *     lstrcmpiA @ 0x180025150 (lstrcmpiA.c)
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 */

BOOL __stdcall ChrCmpIA(WORD w1, WORD w2)
{
  char v2; // bh
  CHAR String1; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+31h] [rbp+9h]
  char v7; // [rsp+32h] [rbp+Ah]
  WORD String2; // [rsp+40h] [rbp+18h] BYREF
  char v9; // [rsp+42h] [rbp+1Ah]

  v2 = HIBYTE(w1);
  String1 = w1;
  if ( IsDBCSLeadByte(w1) )
  {
    v6 = v2;
    v7 = 0;
  }
  else
  {
    v6 = 0;
  }
  v9 = 0;
  String2 = w2;
  return lstrcmpiA(&String1, (LPCSTR)&String2);
}
