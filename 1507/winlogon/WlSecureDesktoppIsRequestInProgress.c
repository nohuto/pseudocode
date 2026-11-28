/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x140052B20
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003F670 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400525A0 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140052630 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x140052818 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x140052D70 (WlSecureDesktoppTimeoutTimerCallback.c)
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
