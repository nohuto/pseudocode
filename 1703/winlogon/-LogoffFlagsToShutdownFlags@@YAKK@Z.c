/*
 * XREFs of ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14002926C
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005C70 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x14000A4A0 (-IsHiberboot@@YAHK@Z.c)
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044640 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall LogoffFlagsToShutdownFlags(int a1)
{
  int v2; // r8d
  int v3; // edx
  int v4; // edx
  int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int result; // eax

  v2 = ((a1 & 0x14) != 0 ? 2 : 0) | 0x100;
  if ( (a1 & 0x200000) == 0 )
    v2 = (a1 & 0x14) != 0 ? 2 : 0;
  v3 = v2 | 0x40;
  if ( (a1 & 0x100000) == 0 )
    v3 = v2;
  if ( (a1 & 2) != 0 )
  {
    v4 = v3 | 4;
  }
  else if ( (a1 & 8) != 0 )
  {
    v4 = v3 | 8;
  }
  else
  {
    v4 = v3 | 0x10;
  }
  v5 = v4 | 0x400;
  if ( (a1 & 0x1000000) == 0 )
    v5 = v4;
  v6 = v5 | 0x80;
  if ( (a1 & 0x40) == 0 )
    v6 = v5;
  v7 = v6 | 0x800;
  if ( (a1 & 0x2000000) == 0 )
    v7 = v6;
  result = v7 | 0x200;
  if ( (a1 & 0x400000) == 0 )
    return v7;
  return result;
}
