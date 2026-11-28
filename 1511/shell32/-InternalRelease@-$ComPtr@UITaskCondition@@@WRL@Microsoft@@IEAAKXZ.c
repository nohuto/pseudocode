/*
 * XREFs of ?InternalRelease@?$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D00
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180020EE8 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?Release@CTaskCondition@@UEAAKXZ @ 0x1800C5750 (-Release@CTaskCondition@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<ITaskCondition>::InternalRelease(CTaskCondition **a1)
{
  CTaskCondition *v1; // rbx
  unsigned int result; // eax
  unsigned int (*v3)(CTaskCondition *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (**)(CTaskCondition *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == CTaskCondition::Release )
      return CTaskCondition::Release(v1);
    else
      return ((__int64 (__fastcall *)(CTaskCondition *))v3)(v1);
  }
  return result;
}
