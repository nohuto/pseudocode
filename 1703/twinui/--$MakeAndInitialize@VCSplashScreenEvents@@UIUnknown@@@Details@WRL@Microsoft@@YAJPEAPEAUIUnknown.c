/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenEvents@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180445520
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180445C60 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenEvents@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CSplashScreenEvents@@QEAA@XZ @ 0x180445860 (--0CSplashScreenEvents@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$CloakedIid@UISplashScreenPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180445BF8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_180445BF8.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreen@Activation@ApplicationModel@Windows@@U?$InterfaceList@U?$CloakedIid@UISplashScreenPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180445F90 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreen@Activation@ApplicationModel_ea_180445F90.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenEvents,IUnknown>(IUnknown **ppvObject)
{
  CSplashScreenEvents *v2; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *v3; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *v4; // rbx
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  bool *v7; // r9
  int CanCastTo; // edi

  *ppvObject = 0LL;
  v2 = (CSplashScreenEvents *)operator new(0x78uLL, &std::nothrow);
  if ( v2 )
  {
    CSplashScreenEvents::CSplashScreenEvents(v2);
    *ppvObject = 0LL;
    v4 = v3;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *ppvObject = v4;
      v4->AddRef(v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                    v4,
                    v6,
                    (void **)ppvObject,
                    v7);
      if ( CanCastTo >= 0 )
        (*ppvObject)->AddRef(*ppvObject);
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ISplashScreen,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ISplashScreenPriv>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
