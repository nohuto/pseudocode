/*
 * XREFs of ?WluiDisplayTSDisconnectOptionsList@@YAKKQEAKKPEAK1@Z @ 0x140058744
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400255D0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WluiDisplayTSDisconnectUI@@YAKKQEAKHPEAIPEAH@Z @ 0x1400588DC (-WluiDisplayTSDisconnectUI@@YAKKQEAKHPEAIPEAH@Z.c)
 */

__int64 __fastcall WluiDisplayTSDisconnectOptionsList(
        unsigned int a1,
        unsigned int *const a2,
        char a3,
        unsigned int *a4,
        unsigned int *a5)
{
  int v8; // ebp
  unsigned int v9; // edx
  unsigned int *v10; // rax
  unsigned int v12[6]; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
    return 13LL;
  v13 = 0;
  v8 = a3 & 1;
  v9 = WluiDisplayTSDisconnectUI(a1, a2, v8 != 0, v12, &v13);
  if ( !v9 )
  {
    if ( v12[0] >= a1 )
    {
      v10 = a5;
      *a4 = 2;
      *v10 = -1;
    }
    else
    {
      if ( v13 && v8 )
        *a4 = 10;
      else
        *a4 = 1;
      *a5 = a2[v12[0]];
    }
  }
  return v9;
}
