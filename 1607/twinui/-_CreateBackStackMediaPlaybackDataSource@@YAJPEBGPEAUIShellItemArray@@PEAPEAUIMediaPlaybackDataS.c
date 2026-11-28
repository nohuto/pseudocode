/*
 * XREFs of ?_CreateBackStackMediaPlaybackDataSource@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x1802F0B94
 * Callers:
 *     ?_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1802F0AE8 (-_CreateActivationInfo@@YAJPEBGPEAUIShellItemArray@@PEAPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015B99C (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1802D1664 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1802D1664.c)
 *     ??$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAUIMediaPlaybackDataSource@@AEAPEBG$$QEAPEBG$$QEAPEAUIStream@@@Z @ 0x1802ED5B4 (--$MakeAndInitialize@VCBackStackMediaPlayDataSource@@UIMediaPlaybackDataSource@@AEAPEBGPEBGPEAUI.c)
 *     WPP_SF_dSq @ 0x1802F1960 (WPP_SF_dSq.c)
 */

__int64 __fastcall _CreateBackStackMediaPlaybackDataSource(
        const unsigned __int16 *a1,
        struct IShellItemArray *a2,
        struct IMediaPlaybackDataSource **a3)
{
  int v5; // ebx
  const unsigned __int16 *v6; // rbx
  struct IMediaPlaybackDataSource *v7; // rax
  struct IStream *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-21h] BYREF
  struct IStream *v12; // [rsp+40h] [rbp-19h] BYREF
  const unsigned __int16 *v13; // [rsp+48h] [rbp-11h] BYREF
  PROPERTYKEY v14; // [rsp+50h] [rbp-9h] BYREF
  __int64 v15; // [rsp+70h] [rbp+17h] BYREF
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  __int64 v17; // [rsp+80h] [rbp+27h]
  const unsigned __int16 *v18; // [rsp+C0h] [rbp+67h] BYREF
  int v19; // [rsp+C8h] [rbp+6Fh] BYREF
  struct IMediaPlaybackDataSource *v20; // [rsp+D0h] [rbp+77h] BYREF
  struct IStream *v21; // [rsp+D8h] [rbp+7Fh] BYREF

  v18 = a1;
  *a3 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v19);
  if ( v5 >= 0 )
  {
    if ( v19 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
      v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, _QWORD))a2->lpVtbl->GetItemAt)(a2, 0LL, &v11);
      if ( v5 >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v10, 0LL);
        v5 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v10, v11, 0);
        if ( v5 >= 0 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          v14 = PKEY_Title;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v10,
                      (__int128 *)&v14,
                      (unsigned __int16 **)&v15) >= 0
            || (v14 = PKEY_ItemNameDisplay,
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15),
                v16 = -1LL,
                v17 = -1LL,
                v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &v10,
                       (__int128 *)&v14,
                       (unsigned __int16 **)&v15),
                v5 >= 0) )
          {
            v21 = 0LL;
            v14 = PKEY_ThumbnailStream;
            CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
              (__int64)&v10,
              (__int128 *)&v14,
              (__int64)&GUID_0000000c_0000_0000_c000_000000000046,
              &v21);
            v6 = (const unsigned __int16 *)v15;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
            {
              WPP_SF_dSq(*((_QWORD *)WPP_GLOBAL_Control + 22), v15, (char)v21);
            }
            v20 = 0LL;
            v12 = v21;
            v13 = v6;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            v5 = Microsoft::WRL::Details::MakeAndInitialize<CBackStackMediaPlayDataSource,IMediaPlaybackDataSource,unsigned short const * &,unsigned short const *,IStream *>(
                   &v20,
                   &v18,
                   &v13,
                   &v12);
            if ( v5 >= 0 )
            {
              v7 = v20;
              v20 = 0LL;
              *a3 = v7;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            v8 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              ((void (__fastcall *)(struct IStream *))v8->Release)(v8);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v10);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
    }
    else
    {
      return (unsigned int)-2147483637;
    }
  }
  return (unsigned int)v5;
}
