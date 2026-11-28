/*
 * XREFs of ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x14007154C
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E4E0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400716E8 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 */

__int64 __fastcall WluiDisplayTSDisconnectOptionsList(
        unsigned int a1,
        unsigned int *a2,
        char a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int *v5; // r14
  int v9; // ebp
  unsigned int v10; // edx
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  *a4 = 2;
  *v5 = -1;
  if ( !a1 || !a2 )
    return 13LL;
  v12 = 0;
  v9 = a3 & 1;
  v10 = WluiDisplayTSDisconnectUI(a1, a2, v9 != 0, (unsigned int *)&a5, &v12);
  if ( !v10 && (unsigned int)a5 < a1 )
  {
    if ( v12 && v9 )
      *a4 = 10;
    else
      *a4 = 1;
    *v5 = a2[(unsigned int)a5];
  }
  return v10;
}
