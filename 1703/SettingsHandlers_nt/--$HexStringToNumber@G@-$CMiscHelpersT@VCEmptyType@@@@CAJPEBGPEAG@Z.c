/*
 * XREFs of ??$HexStringToNumber@G@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAG@Z @ 0x1800933A8
 * Callers:
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x18009357C (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned short>(__int16 *a1, _WORD *a2)
{
  unsigned int v2; // ebx
  __int16 v4; // r8
  unsigned int v5; // r11d
  __int16 v6; // r9
  unsigned __int8 v7; // al

  v2 = 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = *a1;
    if ( (unsigned __int16)(*a1 - 48) > 9u )
      break;
    v7 = v6 - 48;
LABEL_8:
    ++v5;
    ++a1;
    v4 = v7 + 16 * v4;
    if ( v5 >= 4 )
    {
      *a2 = v4;
      goto LABEL_11;
    }
  }
  if ( (unsigned __int16)(v6 - 65) <= 5u )
  {
    v7 = *(_BYTE *)a1 - 55;
    goto LABEL_8;
  }
  if ( (unsigned __int16)(v6 - 97) <= 5u )
  {
    v7 = *(_BYTE *)a1 - 87;
    goto LABEL_8;
  }
  v2 = -2147024809;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
