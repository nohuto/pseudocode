/*
 * XREFs of ?GetDisplayHomeHub@CSession@@QEAAHXZ @ 0x140038C40
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400425A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSession::GetDisplayHomeHub(CSession *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CSession *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v2 = this;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  LODWORD(v2) = *((_DWORD *)v2 + 70);
  RtlLeaveCriticalSection(v1);
  return (unsigned int)v2;
}
