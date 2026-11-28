/*
 * XREFs of ??$MakeAndInitialize@VCExpansionExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18009C7FC
 * Callers:
 *     ExpansionExperienceManager_CreateInstance @ 0x18009C790 (ExpansionExperienceManager_CreateInstance.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18009B824 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIExpansionExperienceManager@Experience@Shell@Internal.c)
 *     ??0CExpansionExperienceManager@@QEAA@XZ @ 0x18009B8E8 (--0CExpansionExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18009B988 (-RuntimeClassInitialize@CExpansionExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedActionHandler@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009BA60 (-Release@-$RuntimeClass@U-$InterfaceList@UIActionHandler@Actions@ApplicationModel@Windows@@U-$In.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CExpansionExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **ppvObject,
        IServiceProvider **arg1)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExpansionExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *v4; // rbx
  CExpansionExperienceManager *v5; // rax
  CExpansionExperienceManager *v6; // rax
  int v7; // edi

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CExpansionExperienceManager *)operator new(0x108uLL, &std::nothrow);
  if ( v5 )
  {
    CExpansionExperienceManager::CExpansionExperienceManager(v5);
    v4 = v6;
    v7 = CExpansionExperienceManager::RuntimeClassInitialize(v6, *arg1);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExpansionExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
             v4,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             (void **)ppvObject);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v4);
  return (unsigned int)v7;
}
