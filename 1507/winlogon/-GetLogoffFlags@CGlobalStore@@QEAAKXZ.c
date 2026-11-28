/*
 * XREFs of ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x14000E348
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C380 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C8E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D918 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::GetLogoffFlags(CGlobalStore *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CGlobalStore *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v2 = this;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  LODWORD(v2) = *((_DWORD *)v2 + 24);
  RtlLeaveCriticalSection(v1);
  return (unsigned int)v2;
}
