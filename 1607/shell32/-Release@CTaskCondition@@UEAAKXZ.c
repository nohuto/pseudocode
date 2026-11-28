/*
 * XREFs of ?Release@CTaskCondition@@UEAAKXZ @ 0x1800C6F70
 * Callers:
 *     ?InternalRelease@?$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ @ 0x180014CE0 (-InternalRelease@-$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CTaskCondition_CreateInstance @ 0x1800C6E80 (CTaskCondition_CreateInstance.c)
 *     ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18013A020 (-_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z.c)
 *     ?Release@CTaskCondition@@WBA@EAAKXZ @ 0x1801B6300 (-Release@CTaskCondition@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x1800C71C0 (--_ECTaskCondition@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
