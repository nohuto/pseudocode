/*
 * XREFs of ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802EBF4C
 * Callers:
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802EBFE0 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1800B8DD0 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800B8E60 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1800B8E60.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall IShellItem_ShouldForceDownload(struct IShellItem *a1)
{
  bool v1; // bl
  __int64 v2; // r8
  bool v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v7, a1, 4u) >= 0 )
  {
    v6 = 100;
    v5 = PKEY_ExecuteAssociations_ForceDownload;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                (__int64)&v7,
                &v5,
                v2,
                &v4) >= 0 )
      v1 = v4;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v7);
  return v1;
}
