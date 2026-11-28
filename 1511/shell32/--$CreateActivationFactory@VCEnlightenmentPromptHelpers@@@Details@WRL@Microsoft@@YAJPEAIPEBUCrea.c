/*
 * XREFs of ??$CreateActivationFactory@VCEnlightenmentPromptHelpers@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803D7770
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnlightenmentPromptHelpers@@QEAA@XZ @ 0x1803D7838 (--0CEnlightenmentPromptHelpers@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1803D7920 (-AddRef@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U_ea_1803D7920.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803D798C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$Interface_ea_1803D798C.c)
 *     ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1803D8040 (-Release@-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CEnlightenmentPromptHelpers>(
        _BYTE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CEnlightenmentPromptHelpers *v6; // rbx
  CEnlightenmentPromptHelpers *v9; // rax
  CEnlightenmentPromptHelpers *v10; // rax
  int CanCastTo; // edi

  v6 = 0LL;
  v9 = (CEnlightenmentPromptHelpers *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CEnlightenmentPromptHelpers::CEnlightenmentPromptHelpers(v9);
    v6 = v10;
    if ( v10 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IApplicationUsageStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v10);
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(v6);
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IEnlightenmentPromptStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                  v6,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
        _InterlockedIncrement((volatile signed __int32 *)v6 + 11);
      *((_DWORD *)v6 + 16) = *(_DWORD *)a1;
      *((_QWORD *)v6 + 7) = a2;
      v6 = 0LL;
      CanCastTo = 0;
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v6 )
    Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(v6);
  return (unsigned int)CanCastTo;
}
