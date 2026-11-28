/*
 * XREFs of ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1803EB2AC
 * Callers:
 *     ?ExtractIconW@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x1803EAEE0 (-ExtractIconW@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1803EA9CC (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     _lambda_4808bd4270c923b254d2857f796630ba_::operator() @ 0x1803EACB8 (_lambda_4808bd4270c923b254d2857f796630ba_--operator().c)
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x1803EB498 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorImmersive::_LoadIcon(
        struct IPropertyStore *this,
        struct IPropertyStore **a2,
        struct ISharedBitmap *a3,
        unsigned int a4,
        HICON *a5)
{
  HICON *v5; // r14
  int Error; // ebx
  HICON v9; // rax
  PROPERTYKEY v11; // [rsp+30h] [rbp-31h] BYREF
  PCWSTR pszItem; // [rsp+50h] [rbp-11h] BYREF
  __int64 v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+60h] [rbp-1h]
  ICONINFO piconinfo; // [rsp+68h] [rbp+7h] BYREF
  struct IPropertyStore *v16; // [rsp+C0h] [rbp+5Fh] BYREF
  struct ISharedBitmap *ppv; // [rsp+D0h] [rbp+6Fh] BYREF
  unsigned int v18; // [rsp+D8h] [rbp+77h] BYREF

  ppv = a3;
  v16 = this;
  v5 = a5;
  v18 = 0;
  a5 = 0LL;
  *(_QWORD *)&piconinfo.yHotspot = &a5;
  *v5 = 0LL;
  piconinfo.hbmMask = (HBITMAP)&v18;
  piconinfo.fIcon = a4;
  Error = lambda_4808bd4270c923b254d2857f796630ba_::operator()(&piconinfo.fIcon, a2);
  if ( Error >= 0 )
    goto LABEL_8;
  pszItem = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  ppv = 0LL;
  v11 = PKEY_AppUserModel_ID;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v13 = -1LL;
  v14 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
              a2,
              (__int128 *)&v11,
              (unsigned __int16 **)&pszItem) >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           pszItem,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv) >= 0 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v16, 0LL);
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                  (__int64)&v16,
                  ppv,
                  1u,
                  (__int64)&unk_180645420,
                  7u) >= 0 )
        Error = lambda_4808bd4270c923b254d2857f796630ba_::operator()(&piconinfo.fIcon, &v16);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v16);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  if ( Error >= 0 )
  {
LABEL_8:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    Error = s_AddBackgroundColorAndPadBitmap(a4, v18, (struct ISharedBitmap *)a5, &ppv);
    if ( Error >= 0 )
    {
      Error = ((__int64 (__fastcall *)(struct ISharedBitmap *, struct IPropertyStore **))ppv->lpVtbl->GetSharedBitmap)(
                ppv,
                &v16);
      if ( Error >= 0 )
      {
        memset_0(&piconinfo, 0, sizeof(piconinfo));
        piconinfo.hbmColor = (HBITMAP)v16;
        piconinfo.hbmMask = (HBITMAP)v16;
        piconinfo.fIcon = 1;
        v9 = CreateIconIndirect(&piconinfo);
        *v5 = v9;
        if ( v9 )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&a5);
  return (unsigned int)Error;
}
