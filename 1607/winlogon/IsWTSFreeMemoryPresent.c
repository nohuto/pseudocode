/*
 * XREFs of IsWTSFreeMemoryPresent @ 0x14002DBB0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005250 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z @ 0x140060B34 (-DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002E0F0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSFreeMemoryPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_14008F6D8 == 1 )
    return 1;
  if ( dword_14008F6D8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_14008F6D8 = 2 - (v1 != 0);
  return result;
}
