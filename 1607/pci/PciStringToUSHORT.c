/*
 * XREFs of PciStringToUSHORT @ 0x1C00524D4
 * Callers:
 *     PciBuildHackTable @ 0x1C0051000 (PciBuildHackTable.c)
 * Callees:
 *     <none>
 */

char __fastcall PciStringToUSHORT(__int16 *a1, _WORD *a2)
{
  __int16 v3; // r8
  int v4; // r10d
  __int16 v6; // dx
  __int16 v7; // r8
  __int16 v8; // dx

  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v6 = *a1;
    v7 = 16 * v3;
    if ( (unsigned __int16)(*a1 - 48) > 9u )
      break;
    v8 = v6 - 48;
LABEL_8:
    v3 = v8 | v7;
    ++a1;
    if ( (unsigned int)++v4 >= 4 )
    {
      *a2 = v3;
      return 1;
    }
  }
  if ( (unsigned __int16)(v6 - 65) <= 5u )
  {
    v8 = v6 - 55;
    goto LABEL_8;
  }
  if ( (unsigned __int16)(v6 - 97) <= 5u )
  {
    v8 = v6 - 87;
    goto LABEL_8;
  }
  *a2 = 0;
  return 0;
}
