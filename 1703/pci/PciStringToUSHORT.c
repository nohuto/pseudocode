/*
 * XREFs of PciStringToUSHORT @ 0x1C0056384
 * Callers:
 *     PciBuildHackTable @ 0x1C0055BC0 (PciBuildHackTable.c)
 * Callees:
 *     <none>
 */

char __fastcall PciStringToUSHORT(__int16 *a1, _WORD *a2)
{
  __int16 v3; // r8
  int v4; // r10d
  __int16 v5; // cx
  __int16 v6; // r8
  __int16 v7; // cx

  v3 = 0;
  v4 = 0;
  while ( 1 )
  {
    v5 = *a1;
    v6 = 16 * v3;
    if ( (unsigned __int16)(*a1 - 48) > 9u )
      break;
    v7 = v5 - 48;
LABEL_8:
    v3 = v7 | v6;
    ++a1;
    if ( (unsigned int)++v4 >= 4 )
    {
      *a2 = v3;
      return 1;
    }
  }
  if ( (unsigned __int16)(v5 - 65) <= 5u )
  {
    v7 = v5 - 55;
    goto LABEL_8;
  }
  if ( (unsigned __int16)(v5 - 97) <= 5u )
  {
    v7 = v5 - 87;
    goto LABEL_8;
  }
  *a2 = 0;
  return 0;
}
