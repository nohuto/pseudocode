/*
 * XREFs of ?Release@CTaskCondition@@UEAAKXZ @ 0x1800AB3B0
 * Callers:
 *     CTaskCondition_CreateInstance @ 0x1800AB2C0 (CTaskCondition_CreateInstance.c)
 *     ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x1800F9FA0 (-_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z.c)
 *     ?Release@CTaskCondition@@WBA@EAAKXZ @ 0x1801161F0 (-Release@CTaskCondition@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x1800AB4F0 (--_ECTaskCondition@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskCondition::Release(CTaskCondition *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CTaskCondition *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CTaskCondition *__hidden, unsigned int))(*(_QWORD *)this + 32LL);
    if ( v3 == CTaskCondition::`vector deleting destructor' )
      CTaskCondition::`vector deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
