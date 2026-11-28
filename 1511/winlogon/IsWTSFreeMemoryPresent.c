/*
 * XREFs of IsWTSFreeMemoryPresent @ 0x14002BBF0
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020350 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z @ 0x14004EB00 (-DeriveRestrictedTokenFromSessionUserToken@@YAHPEAXPEAPEAX@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x14002C150 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSFreeMemoryPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140079420 == 1 )
    return 1;
  if ( dword_140079420 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_140079420 = 2 - (v1 != 0);
  return result;
}
