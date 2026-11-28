/*
 * XREFs of ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAPEBG$$QEAW4HostedActivationType@@@Z @ 0x18037AD6C
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803822BC (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CFileOpenPickerActivatedEventArgs@@QEAA@XZ @ 0x18037BC58 (--0CFileOpenPickerActivatedEventArgs@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileOpenPickerActivatedEventArgs2@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037DD3C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18037DD3C.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIFileOpenPickerActivatedEventArgs2@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803844A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1803844A0.c)
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x180384AEC (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4Ho.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
        IInspectable **ppvObject,
        Microsoft::WRL::WeakRef *arg1,
        const wchar_t **arg2,
        HostedActivationType *arg3)
{
  CFileOpenPickerActivatedEventArgs *v8; // rbx
  CFileOpenPickerActivatedEventArgs *v9; // rax
  int CanCastTo; // edi
  CFileOpenPickerActivatedEventArgs *v11; // rax
  const _GUID *v12; // rcx
  const _GUID *v13; // rdx
  bool *v14; // r9
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+40h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  v8 = 0LL;
  v9 = (CFileOpenPickerActivatedEventArgs *)operator new(0xD0uLL, &std::nothrow);
  if ( v9 )
  {
    CFileOpenPickerActivatedEventArgs::CFileOpenPickerActivatedEventArgs(v9);
    v8 = v11;
    v16.ptr_ = (IAppLayoutItem *)arg1->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    CanCastTo = CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize(
                  v8,
                  (Microsoft::WRL::WeakRef)&v16,
                  *arg2,
                  *arg3);
    if ( CanCastTo >= 0 )
    {
      *ppvObject = 0LL;
      LOBYTE(v16.ptr_) = 0;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v12, v12) )
      {
        *ppvObject = v8;
        v8->AddRef(v8);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>,0,1>::CanCastTo(
                      v8,
                      v13,
                      (void **)ppvObject,
                      v14);
        if ( CanCastTo >= 0 && !LOBYTE(v16.ptr_) )
          (*ppvObject)->AddRef(*ppvObject);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v8);
  return (unsigned int)CanCastTo;
}
