/*
 * XREFs of ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140039050
 * Callers:
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044640 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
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
