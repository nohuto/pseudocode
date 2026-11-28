/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00VCActivatedEventArgsBase@@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@678@U?$CloakedIid@UIInitializeApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801A492C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18003B610 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventA.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801A738C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIService.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UIForegroundActivationMode@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UINavigationActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801A729C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$CloakedIid@UIForegro.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$CloakedIid@UIInitializeApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@@23@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801A7324 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$CloakedIid@UIInitial.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeApplicationViewActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastToHelper<1>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  _DWORD *v3; // r9
  __int64 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // r10d
  int CanCastTo; // eax
  __int64 v10; // r11

  v3 = a2;
  v4 = a1;
  if ( *a2 == -815458541
    && a2[1] == *(_DWORD *)&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data2
    && a2[2] == *(_DWORD *)GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4
    && a2[3] == *(_DWORD *)&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  v5 = a1 + 8;
  if ( *a2 == 485530526
    && a2[1] == *(_DWORD *)&GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c.Data2
    && a2[2] == *(_DWORD *)GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c.Data4
    && a2[3] == *(_DWORD *)&GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c.Data4[4] )
  {
    *a3 = v5;
    return 0LL;
  }
  v6 = v5 + 8;
  v7 = 0;
  if ( *a2 == -432202956
    && a2[1] == *(_DWORD *)&GUID_e63d1b34_5ed4_4edf_8b51_9a260ffd16e9.Data2
    && a2[2] == *(_DWORD *)GUID_e63d1b34_5ed4_4edf_8b51_9a260ffd16e9.Data4
    && a2[3] == *(_DWORD *)&GUID_e63d1b34_5ed4_4edf_8b51_9a260ffd16e9.Data4[4] )
  {
    *a3 = v6;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::FtmBase>::CanCastTo(
                  v6 + 8,
                  a2,
                  a3,
                  a2);
  }
  if ( CanCastTo >= 0 )
    return 0LL;
  v10 = v4 + 136;
  if ( *v3 == -1827868853
    && v3[1] == *(_DWORD *)&GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data2
    && v3[2] == *(_DWORD *)GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data4
    && v3[3] == *(_DWORD *)&GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data4[4] )
  {
    *a3 = v10;
  }
  else if ( *v3 == 871532710
         && v3[1] == *(_DWORD *)&GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data2
         && v3[2] == *(_DWORD *)GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data4
         && v3[3] == *(_DWORD *)&GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data4[4] )
  {
    *a3 = v10 + 8;
  }
  else
  {
    return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeApplicationViewActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastTo(
                           v10 + 16,
                           v3);
  }
  return v7;
}
