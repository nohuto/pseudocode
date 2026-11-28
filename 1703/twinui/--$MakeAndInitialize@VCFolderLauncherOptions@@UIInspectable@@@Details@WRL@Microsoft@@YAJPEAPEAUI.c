/*
 * XREFs of ??$MakeAndInitialize@VCFolderLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1801BF7CC
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C5C70 (-ActivateInstance@-$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CFolderLauncherOptions@@QEAA@XZ @ 0x1801C2BA0 (--0CFolderLauncherOptions@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIFolderLauncherOptions@System@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C5E08 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIFolderL.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CC640 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactCardDelayedDataLoader@Contacts@Ap_ea_1801CC640.c)
 *     ?RuntimeClassInitialize@CFolderLauncherOptions@@QEAAJXZ @ 0x1801CD448 (-RuntimeClassInitialize@CFolderLauncherOptions@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFolderLauncherOptions,IInspectable>(
        IInspectable **ppvObject)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::System::IFolderLauncherOptions,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0> *v2; // rbx
  CFolderLauncherOptions *v3; // rax
  int CanCastTo; // edi
  CFolderLauncherOptions *v5; // rax
  const _GUID *v6; // rcx
  const _GUID *v7; // rdx
  bool *v8; // r9

  *ppvObject = 0LL;
  v2 = 0LL;
  v3 = (CFolderLauncherOptions *)operator new(0x50uLL, &std::nothrow);
  if ( v3 )
  {
    CFolderLauncherOptions::CFolderLauncherOptions(v3);
    v2 = v5;
    CanCastTo = CFolderLauncherOptions::RuntimeClassInitialize(v5);
    if ( CanCastTo >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v6, v6) )
      {
        *ppvObject = v2;
        v2->AddRef(v2);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::System::IFolderLauncherOptions,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                      v2,
                      v7,
                      (void **)ppvObject,
                      v8);
        if ( CanCastTo >= 0 )
          (*ppvObject)->AddRef(*ppvObject);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v2);
  return (unsigned int)CanCastTo;
}
