/*
 * XREFs of PciSessionStateCallback @ 0x1C003D480
 * Callers:
 *     <none>
 * Callees:
 *     PciSetConsoleState @ 0x1C003C638 (PciSetConsoleState.c)
 */

__int64 __fastcall PciSessionStateCallback(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // ecx

  if ( a3 >= 5 )
  {
    if ( a3 > 6 )
    {
      if ( a3 != 7 )
        return 0LL;
      v3 = 2;
    }
    else
    {
      v3 = 1;
    }
    PciSetConsoleState(v3);
  }
  return 0LL;
}
