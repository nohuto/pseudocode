/*
 * XREFs of ?CloseHKeyCurrentUser@CUser@@QEAAXXZ @ 0x14000BE0C
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C8E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUser::CloseHKeyCurrentUser(CUser *this)
{
  HKEY v2; // rcx

  v2 = (HKEY)*((_QWORD *)this + 26);
  if ( v2 )
  {
    RegCloseKey(v2);
    *((_QWORD *)this + 26) = 0LL;
  }
}
