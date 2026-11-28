/*
 * XREFs of EnsureKeyInStore @ 0x18050BB3C
 * Callers:
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x18048CDEC (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18048FF60 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18050B758 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     EnsureKeysInPropertyKeyStore @ 0x18050BBAC (EnsureKeysInPropertyKeyStore.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EnsureKeyInStore(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, a2) == 1 )
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2);
  return v4;
}
