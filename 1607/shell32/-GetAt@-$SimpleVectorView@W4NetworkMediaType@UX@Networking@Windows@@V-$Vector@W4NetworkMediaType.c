/*
 * XREFs of ?GetAt@?$SimpleVectorView@W4NetworkMediaType@UX@Networking@Windows@@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4NetworkMediaType@UX@Networking@5@@Z @ 0x180063740
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAt@?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4NetworkMediaType@UX@Networking@5@@Z @ 0x180063C90 (-GetAt@-$Vector@W4NetworkMediaType@UX@Networking@Windows@@U-$DefaultEqualityPredicate@W4NetworkM.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,XWinRT::IntVersionTag,0>::GetAt(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v5; // ebx
  _DWORD *v6; // rsi
  __int64 (__fastcall *v7)(__int64); // rax
  __int64 v8; // rcx
  int v9; // eax

  *a3 = 0;
  v5 = *(_DWORD *)(a1 + 48);
  v6 = *(_DWORD **)(a1 + 40);
  if ( v5 < 0 )
  {
    RoOriginateError((unsigned int)v5, 0LL);
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL);
    v8 = *(_QWORD *)(a1 + 40);
    if ( v7 == Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::GetAt )
      v9 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>::GetAt(v8);
    else
      v9 = v7(v8);
    v5 = v9;
    if ( *(_DWORD *)(a1 + 52) != v6[22] )
    {
      *(_DWORD *)(a1 + 48) = -2147483636;
      if ( v9 < 0 )
      {
        RoTransformError((unsigned int)v9, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        *a3 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  return (unsigned int)v5;
}
