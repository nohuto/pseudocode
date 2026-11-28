/*
 * XREFs of ??$MakeAndInitialize@VPublicShellFeedbackBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180288ADC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180288C20 (-CreateInstance@-$SimpleClassFactory@VPublicShellFeedbackBroker@@$0A@@WRL@Microsoft@@UEAAJPEAUIU.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRunningShareSink@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037300 (-Release@-$RuntimeClass@U-$InterfaceList@UIRunningShareSink@@U-$InterfaceList@VFtmBase@WRL@Micro.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x180288BAC (--0PublicShellFeedbackBroker@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PublicShellFeedbackBroker,IUnknown>(
        Microsoft::WRL::FtmBase **ppvObject)
{
  PublicShellFeedbackBroker *v2; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopWindowMoveManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopWindowMoveManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rbx
  const _GUID *v5; // rcx
  const _GUID *v6; // r9
  int CanCastTo; // edi

  *ppvObject = 0LL;
  v2 = (PublicShellFeedbackBroker *)operator new(0x28uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  PublicShellFeedbackBroker::PublicShellFeedbackBroker(v2);
  *ppvObject = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = (Microsoft::WRL::FtmBase *)v4;
    v4->AddRef(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a) )
    {
      *ppvObject = (Microsoft::WRL::FtmBase *)v4;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                    v6,
                    ppvObject);
      if ( CanCastTo < 0 )
        goto LABEL_8;
    }
    (*ppvObject)->AddRef(*ppvObject);
  }
LABEL_8:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRunningShareSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  return (unsigned int)CanCastTo;
}
