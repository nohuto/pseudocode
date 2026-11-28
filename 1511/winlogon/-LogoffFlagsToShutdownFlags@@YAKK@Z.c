/*
 * XREFs of ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140027B94
 * Callers:
 *     ?IsHiberboot@@YAHK@Z @ 0x140010780 (-IsHiberboot@@YAHK@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001B350 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003EB28 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogoffFlagsToShutdownFlags(int a1)
{
  int v1; // edx
  unsigned int v2; // edx

  v1 = 0;
  if ( (a1 & 0x14) != 0 )
    v1 = 2;
  if ( (a1 & 0x200000) != 0 )
    v1 |= 0x100u;
  if ( (a1 & 0x100000) != 0 )
    v1 |= 0x40u;
  if ( (a1 & 2) != 0 )
  {
    v2 = v1 | 4;
  }
  else if ( (a1 & 8) != 0 )
  {
    v2 = v1 | 8;
  }
  else
  {
    v2 = v1 | 0x10;
  }
  if ( (a1 & 0x1000000) != 0 )
    v2 |= 0x400u;
  if ( (a1 & 0x40) != 0 )
    v2 |= 0x80u;
  if ( (a1 & 0x2000000) != 0 )
    v2 |= 0x800u;
  if ( (a1 & 0x400000) != 0 )
    v2 |= 0x200u;
  return v2;
}
