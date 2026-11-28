/*
 * XREFs of ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x180177B00
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801783F0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180282560 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180282560.c)
 */

void __fastcall CReadingPaneModuleInner::_CollectSqmData(LPVOID *this, struct IShellItem *a2)
{
  void *v4; // rcx
  PROPERTYKEY v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_PreviewStatus) )
  {
    CoTaskMemFree(this[40]);
    this[40] = 0LL;
    v6 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v6, a2, 8LL) >= 0 )
    {
      v4 = this[40];
      v5 = PKEY_ItemType;
      CoTaskMemFree(v4);
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        &v6,
        (__int128 *)&v5,
        (unsigned __int16 **)this + 40);
    }
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v6);
  }
}
