/*
 * XREFs of GetKeysInFilterCondition @ 0x18050BD00
 * Callers:
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x18048CDEC (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18050B758 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall GetKeysInFilterCondition(__int64 a1, struct IPropertyKeyStore *a2)
{
  int KeysInConditionWorker; // esi
  struct ICondition *v5; // [rsp+30h] [rbp+8h] BYREF

  KeysInConditionWorker = (*(__int64 (__fastcall **)(__int64, struct ICondition **))(*(_QWORD *)a1 + 88LL))(a1, &v5);
  if ( KeysInConditionWorker >= 0 )
  {
    KeysInConditionWorker = _GetKeysInConditionWorker(v5, a2);
    ((void (__fastcall *)(struct ICondition *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)KeysInConditionWorker;
}
