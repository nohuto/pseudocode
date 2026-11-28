/*
 * XREFs of ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x1400293C0
 * Callers:
 *     ?IsHiberboot@@YAHK@Z @ 0x14000BD18 (-IsHiberboot@@YAHK@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140042514 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall LogoffFlagsToShutdownFlags(int a1)
{
  int v1; // eax
  int result; // eax

  v1 = 0;
  if ( (a1 & 0x14) != 0 )
    v1 = 2;
  if ( (a1 & 0x200000) != 0 )
    v1 |= 0x100u;
  if ( (a1 & 0x100000) != 0 )
    v1 |= 0x40u;
  if ( (a1 & 2) != 0 )
  {
    result = v1 | 4;
  }
  else if ( (a1 & 8) != 0 )
  {
    result = v1 | 8;
  }
  else
  {
    result = v1 | 0x10;
  }
  if ( (a1 & 0x1000000) != 0 )
    result |= 0x400u;
  if ( (a1 & 0x40) != 0 )
    result |= 0x80u;
  if ( (a1 & 0x2000000) != 0 )
    result |= 0x800u;
  if ( (a1 & 0x400000) != 0 )
    return result | 0x200;
  return result;
}
