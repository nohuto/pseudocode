/*
 * XREFs of GetKeysInCondition @ 0x18050BC50
 * Callers:
 *     IsAQSFilter @ 0x18050BD80 (IsAQSFilter.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x18050B758 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall GetKeysInCondition(struct ICondition *a1, struct IPropertyKeyStore *a2, _QWORD *a3)
{
  int KeysInConditionWorker; // esi
  struct IPropertyKeyStore *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  KeysInConditionWorker = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v7);
  if ( KeysInConditionWorker >= 0 )
  {
    KeysInConditionWorker = _GetKeysInConditionWorker(a1, v7);
    if ( KeysInConditionWorker >= 0 )
      KeysInConditionWorker = (**(__int64 (__fastcall ***)(struct IPropertyKeyStore *, GUID *, _QWORD *))v7)(
                                v7,
                                &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                                a3);
    (*(void (__fastcall **)(struct IPropertyKeyStore *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)KeysInConditionWorker;
}
