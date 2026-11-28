/*
 * XREFs of ?_CopyMatchingContactConnectedServiceAccounts@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0PEBG@Z @ 0x18033FF38
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x180340180 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_7afb423f59e4f3f1606ee9e530ad9797_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_7afb423f59e4f3f1606ee9e530ad9797_@@@Z @ 0x18033B22C (--$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Wind_ea_18033B22C.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::PostContactActionControl::_CopyMatchingContactConnectedServiceAccounts(
        struct Windows::ApplicationModel::Contacts::IContact2 *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        const unsigned __int16 *a3)
{
  int v6; // ebx
  const unsigned __int16 *v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v6 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &v11);
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 *))(*(_QWORD *)a2 + 104LL))(
           a2,
           &v10);
    if ( v6 >= 0 )
    {
      v9 = v10;
      v8 = a3;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
      v6 = IterateOverVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount,_lambda_7afb423f59e4f3f1606ee9e530ad9797_>(
             v11,
             (__int64)&v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v6;
}
