/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIRemoteAppBrokerFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIRemoteAppBrokerFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5A58
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIRemoteAppBrokerFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5A50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_1800B5A50.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D450 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18009D450.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> **v6; // r8
  __int64 v7; // r9
  __int64 v8; // r11
  int v9; // eax
  int v10; // eax
  signed int CanCastTo; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0> *v12; // rdi
  const _GUID *v13; // rdx
  bool *v14; // r9
  const _GUID *v15; // r11
  const _GUID *v17; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v18; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v19; // r9

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v6 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *)v7;
      CanCastTo = 0;
LABEL_9:
      (*v6)->AddRef(*v6);
      return (unsigned int)CanCastTo;
    }
    if ( *(_DWORD *)v8 == 3
      && *(_DWORD *)(v8 + 4) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(v8 + 8) == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(v8 + 12) == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
    {
      v9 = 1;
      *v6 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *)v7;
    }
    else
    {
      v9 = 0;
    }
    v10 = -v9;
    CanCastTo = v10 == 0 ? 0x80004002 : 0;
    if ( v10 )
      goto LABEL_9;
    v12 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0> *)(v7 + 24);
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *)(v7 + 24),
                  (const _GUID *)v8,
                  v6,
                  (bool *)v7);
    if ( CanCastTo < 0 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    v12 + 2,
                    v13,
                    (void **)v6,
                    v14);
    if ( CanCastTo >= 0 )
      goto LABEL_9;
    if ( InlineIsEqualGUID(v15, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db) )
    {
      *v6 = v18;
    }
    else
    {
      if ( !InlineIsEqualGUID(v17, &GUID_8982be9d_1779_4400_a6ab_c69244842534) )
      {
        CanCastTo = -2147467262;
        goto LABEL_14;
      }
      *v6 = v19 + 1;
    }
    CanCastTo = 0;
LABEL_14:
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
    goto LABEL_9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
