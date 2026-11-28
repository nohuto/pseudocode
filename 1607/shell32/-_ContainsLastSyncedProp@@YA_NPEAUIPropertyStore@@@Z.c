/*
 * XREFs of ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z @ 0x18007AD58
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x18011ADE8 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007ADEC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall _ContainsLastSyncedProp(struct IPropertyStore *a1)
{
  bool v1; // bl
  _QWORD v3[2]; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v4; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  v3[0] = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  pvar.vt = 0;
  v4 = PKEY_Sync_LastSyncedMessage;
  v1 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(v3, &v4, &pvar) >= 0;
  PropVariantClear(&pvar);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(v3);
  return v1;
}
