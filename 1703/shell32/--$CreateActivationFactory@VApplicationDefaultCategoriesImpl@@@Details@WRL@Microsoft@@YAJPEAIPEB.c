/*
 * XREFs of ??$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180272170
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101E8 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0ApplicationDefaultCategoriesImpl@@QEAA@XZ @ 0x180272240 (--0ApplicationDefaultCategoriesImpl@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCEnlightenmentPromptHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1802722D4 (--1-$ComPtr@VCEnlightenmentPromptHelpers@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802722F4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$InterfaceList@UIActiva.c)
 *     ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18036D4E0 (-Release@-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18036D910 (-AddRef@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U_ea_18036D910.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ApplicationDefaultCategoriesImpl>(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  ApplicationDefaultCategoriesImpl *v4; // rbx
  ApplicationDefaultCategoriesImpl *v9; // rax
  int CanCastTo; // edi
  ApplicationDefaultCategoriesImpl *v11; // rax
  volatile int *v12; // rdx
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v14[0] = 0LL;
  v9 = (ApplicationDefaultCategoriesImpl *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v9 )
  {
    v11 = ApplicationDefaultCategoriesImpl::ApplicationDefaultCategoriesImpl(v9);
    v4 = v11;
    if ( v11 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v11);
    if ( v4 )
      Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(v4);
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationDefaultCategoriesStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                  v4,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference(
          (ApplicationDefaultCategoriesImpl *)((char *)v4 + 44),
          v12);
      *((_DWORD *)v4 + 16) = *(_DWORD *)a1;
      *((_QWORD *)v4 + 7) = a2;
      v4 = 0LL;
      CanCastTo = 0;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<CEnlightenmentPromptHelpers>::~ComPtr<CEnlightenmentPromptHelpers>(v14);
    CanCastTo = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(v4);
  return (unsigned int)CanCastTo;
}
