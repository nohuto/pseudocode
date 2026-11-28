/*
 * XREFs of IsWTSFreeMemoryPresent @ 0x14002AB10
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C380 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z @ 0x14004D5C0 (-DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002B070 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSFreeMemoryPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140078440 == 1 )
    return 1;
  if ( dword_140078440 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_140078440 = 2 - (v1 != 0);
  return result;
}
