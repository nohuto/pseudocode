/*
 * XREFs of ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z @ 0x18003AD30
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18003C084 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800B8F0C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall _ContainsLastSyncedProp(__int64 SecuritySet)
{
  bool v1; // bl
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v4; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)SecuritySeta = SecuritySet;
  if ( SecuritySet )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)SecuritySet + 8LL))(SecuritySet);
  pvar.vt = 0;
  v4 = PKEY_Sync_LastSyncedMessage;
  v1 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(SecuritySeta, &v4, &pvar) >= 0;
  PropVariantClear(&pvar);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(SecuritySeta);
  return v1;
}
