/*
 * XREFs of WluiDisplayTSReconnectOptions @ 0x14005A580
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EEA0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z @ 0x14005A068 (-WluiDisplayTSReconnectUI@@YAKKQEAKPEAI@Z.c)
 */

__int64 __fastcall WluiDisplayTSReconnectOptions(
        unsigned int a1,
        unsigned int *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5)
{
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int *v10; // rax
  unsigned int *v12; // rax
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = a3;
  if ( !a1 || !a2 )
    return 13LL;
  if ( a1 <= 1 )
  {
    v12 = a5;
    *a4 = 1;
    *v12 = *a2;
    return 0LL;
  }
  else
  {
    v8 = WluiDisplayTSReconnectUI(a1, a2, &v13);
    if ( !v8 )
    {
      if ( v13 >= a1 )
      {
        v10 = a5;
        *a4 = 2;
        *v10 = -1;
      }
      else
      {
        v9 = v13;
        *a4 = 1;
        *a5 = a2[v9];
      }
    }
    return v8;
  }
}
