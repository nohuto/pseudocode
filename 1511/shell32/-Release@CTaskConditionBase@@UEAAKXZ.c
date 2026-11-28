/*
 * XREFs of ?Release@CTaskConditionBase@@UEAAKXZ @ 0x18021D860
 * Callers:
 *     ?Release@CTaskConditionCombiner@@UEAAKXZ @ 0x180313B30 (-Release@CTaskConditionCombiner@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTaskConditionBase::Release(CTaskConditionBase *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(CTaskConditionBase *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
  return v1;
}
