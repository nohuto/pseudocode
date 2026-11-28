/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800531C0
 * Callers:
 *     ?QueryInterface@CImmersiveWindowFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801396D0 (-QueryInterface@CImmersiveWindowFactory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801396E0 (-QueryInterface@CImmersiveWindowFactory@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801396F0 (-QueryInterface@CImmersiveWindowFactory@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139700 (-QueryInterface@CImmersiveWindowFactory@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImmersiveWindowFactory@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139710 (-QueryInterface@CImmersiveWindowFactory@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIConfigureWindowFactory@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICoreWindowFactoryPriv@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180052F20 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@U-$Cloake.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UICachedFileUpdaterActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@Windows@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180053170 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList@UICachedFileU.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactory::QueryInterface(
        CImmersiveWindowFactory *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  CImmersiveWindowFactory **v4; // r8
  CImmersiveWindowFactory *v5; // r10
  const _GUID *v6; // rcx
  void **v7; // r8
  __int64 v8; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil> >,1,0> *v9; // r10
  int v10; // ecx
  int v11; // r11d
  signed int CanCastTo; // ebx
  CImmersiveWindowFactory *v14; // rcx

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_cd292360_2763_4085_8a9f_74b224a29175) )
    {
      *v7 = v9;
      CanCastTo = 0;
      goto LABEL_14;
    }
    if ( *(_DWORD *)v8 == 3
      && *(_DWORD *)(v8 + 4) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(v8 + 8) == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(v8 + 12) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
    {
      v10 = 1;
      *v7 = &v9->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>,1,0>;
    }
    else
    {
      v10 = 0;
    }
    v11 = -2147467262;
    CanCastTo = v10 == 0 ? 0x80004002 : 0;
    if ( !v10 )
    {
      if ( *(_DWORD *)v8 == 24
        && *(_DWORD *)(v8 + 4) == *(_DWORD *)&GUID_00000018_0000_0000_c000_000000000046.Data2
        && *(_DWORD *)(v8 + 8) == *(_DWORD *)GUID_00000018_0000_0000_c000_000000000046.Data4
        && *(_DWORD *)(v8 + 12) == *(_DWORD *)&GUID_00000018_0000_0000_c000_000000000046.Data4[4] )
      {
        CanCastTo = 0;
        *v7 = &v9[2].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>,1,0>;
LABEL_11:
        if ( CanCastTo >= 0 )
          goto LABEL_16;
        if ( *(_DWORD *)v8 == 56
          && *(_DWORD *)(v8 + 4) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
          && *(_DWORD *)(v8 + 8) == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
          && *(_DWORD *)(v8 + 12) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
        {
          CanCastTo = 0;
          *v7 = &v9[8].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>,1,0>;
LABEL_16:
          v14 = (CImmersiveWindowFactory *)*v7;
          if ( *(__int64 (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)*v7 + 8LL) == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(v14);
          else
            (*(void (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)*v7 + 8LL))(v14);
          return (unsigned int)CanCastTo;
        }
        CanCastTo = v11;
LABEL_14:
        if ( CanCastTo < 0 )
          return (unsigned int)CanCastTo;
        goto LABEL_16;
      }
      CanCastTo = -2147467262;
    }
    if ( CanCastTo >= 0 )
      goto LABEL_16;
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  v9 + 3,
                  (const _GUID *)v8,
                  v7,
                  (bool *)v8);
    goto LABEL_11;
  }
  *v4 = v5;
  if ( (__int64 (__fastcall *)(CImmersiveWindowFactory *))v5->AddRef == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::ICachedFileUpdaterActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(v5);
  else
    v5->AddRef(v5);
  return 0;
}
