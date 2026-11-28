/*
 * XREFs of ?GetPossibleAuthenticationValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800B1218
 * Callers:
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B1590 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@5678@@Z @ 0x180058A7C (--$Make@V-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005E5D8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@U-$Implem.c)
 *     InlineIsEqualGUID @ 0x1800681B0 (InlineIsEqualGUID.c)
 *     ?_AddResourceStringToVector@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBGPEAPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800B401C (-_AddResourceStringToVector@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJQEBGPEAPEAV-$.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E3CFC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::GetPossibleAuthenticationValues(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        struct IInspectable **a2)
{
  struct IInspectable *v3; // rbx
  __int64 v4; // rcx
  int v5; // r14d
  int CanCastTo; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rdx
  SystemSettings::DataModel::CAccessPointListSetting *v13; // [rsp+60h] [rbp+30h] BYREF
  SystemSettings::DataModel::CAccessPointListSetting *v14; // [rsp+68h] [rbp+38h] BYREF

  v13 = this;
  *a2 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v14);
  v3 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *> const &,Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::permission>((__int64 *)&v13);
  v4 = (__int64)v13;
  v5 = (v13 != 0LL) - 1;
  CanCastTo = -2147024882;
  if ( v13 )
  {
    CanCastTo = 0;
    v3 = (struct IInspectable *)v13;
    v4 = 0LL;
    v14 = v13;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v5 != -1 )
  {
    CanCastTo = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                  v4,
                  L"SystemSettings_Connections_MobileBroadband_AccessPointNone",
                  &v14);
    if ( CanCastTo >= 0 )
    {
      CanCastTo = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                    v7,
                    L"SystemSettings_Connections_MobileBroadband_AccessPointPAP",
                    &v14);
      if ( CanCastTo >= 0 )
      {
        CanCastTo = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                      v8,
                      L"SystemSettings_Connections_MobileBroadband_AccessPointCHAP",
                      &v14);
        if ( CanCastTo >= 0 )
        {
          CanCastTo = SystemSettings::DataModel::CAccessPointListSetting::_AddResourceStringToVector(
                        v9,
                        L"SystemSettings_Connections_MobileBroadband_AccessPointMSCHAPV2",
                        &v14);
          if ( CanCastTo >= 0 )
          {
            *a2 = 0LL;
            LOBYTE(v13) = 0;
            if ( InlineIsEqualGUID(
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   &GUID_00000000_0000_0000_c000_000000000046)
              || InlineIsEqualGUID(v10, v10) )
            {
              *a2 = v3;
              ((void (__fastcall *)(struct IInspectable *))v3->lpVtbl->AddRef)(v3);
              CanCastTo = 0;
            }
            else
            {
              CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                            (__int64)v3,
                            v11);
              if ( CanCastTo >= 0 && !(_BYTE)v13 )
                ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v14);
  return (unsigned int)CanCastTo;
}
