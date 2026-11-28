/*
 * XREFs of ?IndexOfInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@IPEAUIUnknown@@PEAIPEAE@Z @ 0x180388320
 * Callers:
 *     ?IndexOf@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIUnknown@@PEAIPEAE@Z @ 0x180388160 (-IndexOf@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$?RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@XWinRT@@QEBAJPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@0PEA_N@Z @ 0x18032CF14 (--$-RUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceEquals@X.c)
 *     ??0?$PresentationReference@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@PEAUIUnknown@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIUnknown@@@12@PEAJ@Z @ 0x180386DEC (--0-$PresentationReference@V-$GitStorageType@UIUnknown@@@detail@XWinRT@@PEAUIUnknown@@U-$Default.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::IndexOfInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, CDCompAbstractThumbnail **),
        unsigned int *a5,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  unsigned int v7; // edi
  CDCompAbstractThumbnail *v11; // rcx
  __int64 (__fastcall ***v13[5])(_QWORD, GUID *, CDCompAbstractThumbnail **); // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]
  bool v16; // [rsp+60h] [rbp+18h] BYREF

  v15 = HIDWORD(a1);
  v6 = 0;
  v16 = 0;
  v7 = 0;
  v14 = 0;
  if ( a3 )
  {
    while ( (v6 & 0x80000000) == 0 )
    {
      XWinRT::detail::PresentationReference<XWinRT::detail::GitStorageType<IUnknown>,IUnknown *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::PresentationReference<XWinRT::detail::GitStorageType<IUnknown>,IUnknown *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
        (__int64 *)v13,
        (__m128i *)(a2 + 16LL * v7),
        &v14);
      v6 = v14;
      if ( v14 >= 0 )
      {
        v14 = XWinRT::InterfaceEquals::operator()<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(
                v11,
                a4,
                v13[0],
                &v16);
        v6 = v14;
        if ( v14 >= 0 && v16 )
        {
          *a6 = 1;
          *a5 = v7;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)v13);
          return v6;
        }
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)v13);
      if ( ++v7 >= a3 )
        return v6;
    }
  }
  return v6;
}
