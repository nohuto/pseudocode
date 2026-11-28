/*
 * XREFs of ?OpenHKeyCurrentUser@CUser@@QEAAKXZ @ 0x140014DA8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CUser::OpenHKeyCurrentUser(HANDLE *this)
{
  ULONG result; // eax
  NTSTATUS v2; // eax

  result = 0;
  if ( !*((_DWORD *)this + 73) )
  {
    v2 = RtlOpenCurrentUser(0x2000000u, this + 27);
    return RtlNtStatusToDosError(v2);
  }
  return result;
}
