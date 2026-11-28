/*
 * XREFs of ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1803407E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_a4b318546a9f558888df5e18575e71e9_@@@@YAJPEAU?$IVector@PEAVContactPhone@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_a4b318546a9f558888df5e18575e71e9_@@@Z @ 0x18033B448 (--$IterateOverVector@VContactPhone@Contacts@ApplicationModel@Windows@@V_lambda_a4b318546a9f55888.c)
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x18034037C (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_CreateItemsFromContactFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  _DWORD *v5; // r15
  int ItemsFromConnectedServiceAccounts; // ebx
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = a5;
  a5 = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  ItemsFromConnectedServiceAccounts = (*(__int64 (__fastcall **)(__int64, _DWORD **))(*(_QWORD *)a2 + 80LL))(a2, &a5);
  if ( ItemsFromConnectedServiceAccounts >= 0 )
  {
    v12[0] = a1;
    v12[1] = a3;
    ItemsFromConnectedServiceAccounts = IterateOverVector<Windows::ApplicationModel::Contacts::ContactPhone,_lambda_a4b318546a9f558888df5e18575e71e9_>(
                                          (__int64)a5,
                                          (__int64)v12);
    if ( ItemsFromConnectedServiceAccounts >= 0 )
    {
      ItemsFromConnectedServiceAccounts = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
                                            a1,
                                            a2,
                                            2,
                                            a3,
                                            a4);
      if ( ItemsFromConnectedServiceAccounts >= 0 )
        ItemsFromConnectedServiceAccounts = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 80) + 56LL))(
                                              *(_QWORD *)(a1 + 80),
                                              v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return (unsigned int)ItemsFromConnectedServiceAccounts;
}
