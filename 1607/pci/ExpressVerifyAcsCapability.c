/*
 * XREFs of ExpressVerifyAcsCapability @ 0x1C003E6E4
 * Callers:
 *     ExpressCheckAcsHierarchyCompatibility @ 0x1C003E62C (ExpressCheckAcsHierarchyCompatibility.c)
 * Callees:
 *     <none>
 */

char __fastcall ExpressVerifyAcsCapability(int a1, char a2, __int16 a3)
{
  if ( a1 == 4 )
  {
    if ( (a2 & 1) == 0 || (a2 & 2) == 0 )
      return 0;
    if ( (a2 & 4) == 0 )
      goto LABEL_13;
  }
  else
  {
    if ( a1 == 6 )
    {
      if ( (a2 & 1) == 0 || (a2 & 2) == 0 || (a2 & 4) == 0 || (a2 & 8) == 0 || (a2 & 0x10) == 0 )
        return 0;
      return (a2 & 0x40) != 0;
    }
    if ( (a2 & 1) != 0 || (a2 & 2) != 0 || (a2 & 0x10) != 0 || (a2 & 4) == 0 )
      return 0;
  }
  if ( (a2 & 8) == 0 )
    return 0;
LABEL_13:
  if ( a3 )
    return (a2 & 0x40) != 0;
  return 1;
}
