/*
 * XREFs of WlSecureDesktoppIsRequestInProgress @ 0x1400540A0
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040960 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WlSecureDesktopiCompletePromptingRequest @ 0x140053B20 (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x140053BB0 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x140053D98 (WlSecureDesktopiReferencePendingRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x1400542F0 (WlSecureDesktoppTimeoutTimerCallback.c)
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
