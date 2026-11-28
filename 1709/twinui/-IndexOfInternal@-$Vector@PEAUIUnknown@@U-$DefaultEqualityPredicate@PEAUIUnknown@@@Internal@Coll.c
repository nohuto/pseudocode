/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPEAUIUnknown@@PEAIPEAE@Z @ 0x18026C974
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIUnknown@@PEAIPEAE@Z @ 0x18026C7C0 (-IndexOf@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@Windows@@0PEA_N@Z @ 0x1802200F8 (--$-RUIStorageFolder@Storage@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIStorageFolder@Storage@W.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@@Z @ 0x18026CDC8 (-Localize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::IndexOfInternal(
        Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0> > *this,
        __m128i *pStorage,
        unsigned int uSize,
        Windows::Storage::IStorageFolder *value,
        unsigned int *index,
        unsigned __int8 *found)
{
  int v6; // edi
  unsigned int i; // esi
  __m128i v11; // xmm0
  IUnknown *v12; // rcx
  Windows::Storage::IStorageFolder *v13; // rbx
  XWinRT::InterfaceEquals *v14; // rcx
  IUnknown *ppObject; // [rsp+20h] [rbp-20h] BYREF
  XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *v17[2]; // [rsp+30h] [rbp-10h]
  XWinRT::detail::AbiReference<IUnknown *,XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *> > abiElement; // [rsp+70h] [rbp+30h] BYREF
  bool fEquals; // [rsp+80h] [rbp+40h] BYREF

  abiElement._value = this;
  v6 = 0;
  fEquals = 0;
  for ( i = 0; i < uSize; ++pStorage )
  {
    if ( v6 < 0 )
      return (unsigned int)v6;
    v11 = *pStorage;
    v6 = 0;
    abiElement._value = 0LL;
    *(__m128i *)v17 = v11;
    v12 = (IUnknown *)v11.m128i_i64[0];
    if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) )
    {
      v6 = XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(
             (XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie *)v11.m128i_i64[0],
             &ppObject);
    }
    else
    {
      ppObject = (IUnknown *)v11.m128i_i64[0];
      if ( !v11.m128i_i64[0] )
        goto LABEL_9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11.m128i_i64[0] + 8LL))(v11.m128i_i64[0]);
    }
    if ( v6 < 0 )
      goto LABEL_12;
    v12 = ppObject;
LABEL_9:
    v13 = (Windows::Storage::IStorageFolder *)v12;
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&abiElement);
    abiElement._value = v13;
    v6 = XWinRT::InterfaceEquals::operator()<Windows::Storage::IStorageFolder>(v14, value, v13, &fEquals);
    if ( v6 >= 0 && fEquals )
    {
      *found = 1;
      *index = i;
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&abiElement);
      return (unsigned int)v6;
    }
LABEL_12:
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&abiElement);
    ++i;
  }
  return (unsigned int)v6;
}
