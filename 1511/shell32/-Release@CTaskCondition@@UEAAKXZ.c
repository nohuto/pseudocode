/*
 * XREFs of ?Release@CTaskCondition@@UEAAKXZ @ 0x1800C5750
 * Callers:
 *     ?InternalRelease@?$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D00 (-InternalRelease@-$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CTaskCondition_CreateInstance @ 0x1800C5660 (CTaskCondition_CreateInstance.c)
 *     ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z @ 0x18014DD10 (-_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z.c)
 *     ?Release@CTaskCondition@@WBA@EAAKXZ @ 0x180179FE0 (-Release@CTaskCondition@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECTaskCondition@@UEAAPEAXI@Z @ 0x1800C5A10 (--_ECTaskCondition@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTaskCondition::Release(CTaskCondition *this)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(CTaskCondition *__hidden, unsigned int); // rsi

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
