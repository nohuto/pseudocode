/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1801E8A48
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801E8B70 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActionActivationInfoBase@Actions@Applica_ea_1801E8B70.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>>>>>,0,1>::FillArrayWithIid(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil> > > > >,0,1> *this,
        unsigned int *index,
        _GUID *iids)
{
  int v3; // ecx

  v3 = *index;
  iids[*index] = GUID_8b97f5ac_023f_43c2_ad4b_d94aa08582bd;
  iids[v3 + 1] = GUID_00000114_0000_0000_c000_000000000046;
  iids[v3 + 2] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  iids[v3 + 3] = GUID_00000038_0000_0000_c000_000000000046;
  iids[v3 + 4] = GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58;
  iids[v3 + 5] = GUID_d22f448d_39dc_415f_8325_91eddf0d5264;
  iids[v3 + 6] = GUID_d25f31a2_8cae_4058_967e_8a4497e1cdbc;
  *index = v3 + 7;
}
