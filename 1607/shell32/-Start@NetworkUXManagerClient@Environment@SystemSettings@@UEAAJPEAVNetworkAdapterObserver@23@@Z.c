/*
 * XREFs of ?Start@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x180063380
 * Callers:
 *     ?Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800629D8 (-Setup@NetworkAdapterObserver@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@5678@@Z @ 0x180062BD4 (--$Make@V-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEqualityPredicate@W4Networ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180062CC8 (-InternalRelease@-$ComPtr@U-$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@Collections@.c)
 *     ?InternalRelease@?$ComPtr@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180062EBC (-InternalRelease@-$ComPtr@V-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEquality.c)
 *     ?GetView@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@345@@Z @ 0x180063B60 (-GetView@-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEqualityPredicate@W4Networ.c)
 *     ?Append@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJW4NetworkMediaType@UX@Networking@5@@Z @ 0x180063BF0 (-Append@-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEqualityPredicate@W4Network.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUXManager@UX@Networking@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUXManager@UX@Networking@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800640C0 (--$ActivateInstance@V-$ComPtr@UIUXManager@UX@Networking@Windows@@@WRL@Microsoft@@@Foundation@Win.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Environment::NetworkUXManagerClient::Start(
        SystemSettings::Environment::NetworkUXManagerClient *this,
        struct SystemSettings::Environment::NetworkAdapterObserver *a2)
{
  int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, __int64); // rax
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, __int64); // rax
  int v9; // eax
  __int64 (__fastcall *v10)(__int64, __int64); // rax
  int v11; // eax
  __int64 (__fastcall *v12)(__int64, __int64 *); // rax
  int View; // eax
  __int64 v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v18[1] = -2LL;
  *((_QWORD *)this + 5) = a2;
  v18[0] = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Networking.UX.UXManager", 0x1Fu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Networking::UX::IUXManager>>(string, v18);
  if ( v3 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>>::InternalRelease(&v17);
    v4 = 0LL;
    v17 = 0LL;
    v3 = 0;
    Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType> const &,Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::permission>(&v16);
    v5 = v16;
    if ( v16 )
    {
      v4 = v16;
      v16 = 0LL;
      v17 = v5;
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>>::InternalRelease(&v16);
    if ( v3 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 104LL);
      v7 = v6 == Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::Append
         ? Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::Append(
             v4,
             1LL)
         : v6(v4, 1LL);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 104LL);
        v9 = v8 == Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::Append
           ? Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::Append(
               v4,
               2LL)
           : v8(v4, 2LL);
        v3 = v9;
        if ( v9 >= 0 )
        {
          v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 104LL);
          v11 = v10 == Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::Append
              ? Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::Append(
                  v4,
                  3LL)
              : v10(v4, 3LL);
          v3 = v11;
          if ( v11 >= 0 )
          {
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<enum Windows::Networking::UX::NetworkMediaType>>::InternalRelease(&v16);
            v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 64LL);
            if ( (char *)v12 == (char *)Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::GetView )
              View = Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::GetView(
                       v4,
                       &v16);
            else
              View = v12(v4, &v16);
            v3 = View;
            if ( View >= 0 )
            {
              v14 = v18[0];
              Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 13);
              v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v14 + 56LL))(
                     v14,
                     v16,
                     0LL,
                     (char *)this + 104);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 13) + 96LL))(
                       *((_QWORD *)this + 13),
                       (char *)this + 8,
                       (char *)this + 112);
                if ( v3 >= 0 )
                  *((_BYTE *)this + 88) = 1;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<enum Windows::Networking::UX::NetworkMediaType>>::InternalRelease(&v16);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v18);
  return (unsigned int)v3;
}
