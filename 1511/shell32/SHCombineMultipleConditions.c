/*
 * XREFs of SHCombineMultipleConditions @ 0x18052A870
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800832E8 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@PEAPEAU2@@Z @ 0x18025C4F8 (-_UpdateCategoryForValue@CDetailCategorizer@@AEAAJPEAUICategoryDescription@@AEBUtagPROPVARIANT@@.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180521348 (CreateFilterConditionFromPropertyValue.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1805259EC (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x180582F44 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 * Callees:
 *     SHCreateConditionFactory @ 0x1800DB8A0 (SHCreateConditionFactory.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCombineMultipleConditionsEx @ 0x18052A930 (SHCombineMultipleConditionsEx.c)
 */

__int64 __fastcall SHCombineMultipleConditions(int a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  HRESULT v9; // esi
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0LL;
  v9 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v9 >= 0 )
  {
    v9 = SHCombineMultipleConditionsEx(a1, a2, a3, (_DWORD)ppv, a4, (__int64)&v12);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = v12;
  return (unsigned int)v9;
}
