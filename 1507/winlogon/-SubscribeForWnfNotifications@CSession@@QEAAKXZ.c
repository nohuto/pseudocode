/*
 * XREFs of ?SubscribeForWnfNotifications@CSession@@QEAAKXZ @ 0x140019E08
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021300 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CSession::SubscribeForWnfNotifications(PVOID *this)
{
  int v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  ChangeStamp = 0;
  v2 = RtlQueryWnfStateData(&ChangeStamp, WNF_UMGR_SIHOST_READY, (PWNF_USER_CALLBACK)matherr, 0LL, 0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           this + 38,
           WNF_UMGR_SIHOST_READY,
           ChangeStamp,
           OnWNFNotification,
           this + 37,
           0LL,
           0,
           0);
  return RtlNtStatusToDosError(v2);
}
