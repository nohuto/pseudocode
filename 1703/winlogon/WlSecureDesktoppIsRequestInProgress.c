/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x14006B92C
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140049CE0 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x14006B410 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x14006B498 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14006B670 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x14006BB70 (WlSecureDesktoppTimeoutTimerCallback.c)
 * Callees:
 *     <none>
 */

char __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  DWORD v2; // eax

  v2 = WaitForSingleObject(*(HANDLE *)(a1 + 240), 0);
  if ( v2 )
    LOBYTE(v2) = WaitForSingleObject(*(HANDLE *)(a1 + 272), 0) != 0;
  return v2;
}
