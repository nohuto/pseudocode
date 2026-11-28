/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x180191D00
 * Callers:
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ @ 0x1801911DC (-RuntimeClassInitialize@CActionExecutionBroker@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008EF80 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CMainWindowHandler@@QEAA@XZ @ 0x180191E8C (--0CMainWindowHandler@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180191F58 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIActionH.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler>(
        Windows::ApplicationModel::Actions::IActionHandler **ppvObject)
{
  CMainWindowHandler *v2; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0> *v3; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0> *v4; // rbp
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,0> *v5; // rsi
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  bool *v8; // r9
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  v2 = (CMainWindowHandler *)operator new(0x38uLL, &std::nothrow);
  if ( v2 )
  {
    CMainWindowHandler::CMainWindowHandler(v2);
    *ppvObject = 0LL;
    v4 = v3;
    v5 = v3 + 1;
    if ( InlineIsEqualGUID(&GUID_3b52b746_6561_4abb_b920_9cc5a2006302, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *ppvObject = v5;
      v5->AddRef(v5);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,0,0>::CanCastTo(
                    v5,
                    v7,
                    (void **)ppvObject,
                    v8);
      if ( CanCastTo >= 0 )
        (*ppvObject)->AddRef(*ppvObject);
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
