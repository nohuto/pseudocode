/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801C6E78
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C9330 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1801C9330.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801C8784 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Cloaked_ea_1801C8784.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v4; // rcx
  void *v5; // r8
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  void *v8; // r8
  int v9; // ebx
  const _GUID *v10; // rcx
  __int64 v11; // r8
  char v12; // r10
  const _GUID *v13; // rcx
  _GUID *v14; // r9
  HRESULT CanCastTo; // eax

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_bb2afc33_93b1_42ed_8b26_236dd9c78496) )
    {
      *ppvObject = v8;
      v9 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v10, &GUID_433ba1a4_e1e2_48fd_b7fc_b5d6eee65033)
        || InlineIsEqualGUID(v13, &GUID_2d60f06b_d25f_4d25_8653_e1c5e1108309) )
      {
        *ppvObject = (void *)v11;
        v9 = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase> *)(v11 + 8),
                      v14,
                      ppvObject,
                      (bool *)v14);
        v12 = 0;
        v9 = CanCastTo;
      }
      if ( v9 < 0 || v12 )
        return (unsigned int)v9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
    return (unsigned int)v9;
  }
  *ppvObject = v5;
  (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
