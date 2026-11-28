/*
 * XREFs of ?InternalRelease@?$ComPtr@U?$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180062CC8
 * Callers:
 *     ?Start@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x180063380 (-Start@NetworkUXManagerClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 *     ?GetView@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@345@@Z @ 0x180063B60 (-GetView@-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEqualityPredicate@W4Networ.c)
 *     ??1?$ComPtr@U?$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025D698 (--1-$ComPtr@U-$IVectorView@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Win.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<enum Windows::Networking::UX::NetworkMediaType>>::InternalRelease(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,XWinRT::IntVersionTag,0>::Release )
      return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,XWinRT::IntVersionTag,0>::Release();
    else
      return v4();
  }
  return result;
}
