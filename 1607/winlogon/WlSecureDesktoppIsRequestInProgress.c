/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x140066338
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044310 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x140065D94 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140065E24 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14006603C (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x1400665A0 (WlSecureDesktoppTimeoutTimerCallback.c)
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
