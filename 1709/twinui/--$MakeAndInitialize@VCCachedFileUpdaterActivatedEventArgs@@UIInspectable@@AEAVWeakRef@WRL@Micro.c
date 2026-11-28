/*
 * XREFs of ??$MakeAndInitialize@VCCachedFileUpdaterActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@$$QEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x180346330
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x18034D5BC (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@VCActivatedEventArgsBase@@UIWeakReferenceSource@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@9@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180345EA0 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$_ea_180345EA0.c)
 *     ??0CCachedFileUpdaterActivatedEventArgs@@QEAA@XZ @ 0x180346FB0 (--0CCachedFileUpdaterActivatedEventArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18034F520 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_18034F520.c)
 *     ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18034FAD4 (-RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedFileUpdaterActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::FtmBase> **result,
        Microsoft::WRL::WeakRef *<args_0>,
        LOCAL_FILE_UPDATE_DISPOSITION *<args_1>)
{
  CCachedFileUpdaterActivatedEventArgs *v6; // rax
  int CanCastTo; // edi
  CCachedFileUpdaterActivatedEventArgs *v8; // rax
  CCachedFileUpdaterActivatedEventArgs *v9; // rbx
  const _GUID *v10; // rcx
  const _GUID *v11; // rdx
  bool *v12; // r9
  Microsoft::WRL::ComPtr<IAppLayoutItem> v14; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (CCachedFileUpdaterActivatedEventArgs *)operator new(0xF8uLL, &std::nothrow);
  if ( v6 )
  {
    CCachedFileUpdaterActivatedEventArgs::CCachedFileUpdaterActivatedEventArgs(v6);
    v9 = v8;
    v14.ptr_ = (IAppLayoutItem *)<args_0>->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v14);
    CanCastTo = CCachedFileUpdaterActivatedEventArgs::RuntimeClassInitialize(
                  v9,
                  (Microsoft::WRL::WeakRef)&v14,
                  *<args_1>);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v10, v10) )
      {
        *result = v9;
        v9->AddRef(v9);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,CActivatedEventArgsBase,IWeakReferenceSource,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::CanCastToHelper<1>(
                      v9,
                      v11,
                      result,
                      v12);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
