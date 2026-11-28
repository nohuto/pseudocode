/*
 * XREFs of PciSessionStateCallback @ 0x1C002C2D0
 * Callers:
 *     <none>
 * Callees:
 *     PciSetConsoleState @ 0x1C002EA10 (PciSetConsoleState.c)
 */

__int64 __fastcall PciSessionStateCallback(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rcx

  if ( a3 >= 5 )
  {
    if ( a3 > 6 )
    {
      if ( a3 != 7 )
        return 0LL;
      v3 = 2LL;
    }
    else
    {
      v3 = 1LL;
    }
    PciSetConsoleState(v3);
  }
  return 0LL;
}
