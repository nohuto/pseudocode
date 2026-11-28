/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VCFTMCrossProcServer@@VCActivatedEventArgsWithViewIdBase@@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1801C712C
 * Callers:
 *     ?GetIids@CFileActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801C8920 (-GetIids@CFileActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase> *iidCount,
        unsigned int *iids,
        _GUID **implements)
{
  _GUID *v5; // rax

  *implements = 0LL;
  *iids = 0;
  v5 = (_GUID *)CoTaskMemAlloc(0xC0uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_bb2afc33_93b1_42ed_8b26_236dd9c78496;
  v5[1] = GUID_00000038_0000_0000_c000_000000000046;
  v5[2] = GUID_433ba1a4_e1e2_48fd_b7fc_b5d6eee65033;
  v5[3] = GUID_2d60f06b_d25f_4d25_8653_e1c5e1108309;
  v5[4] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  v5[5] = GUID_00000003_0000_0000_c000_000000000046;
  v5[6] = GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90;
  v5[7] = GUID_00000040_0000_0000_c000_000000000046;
  v5[8] = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
  v5[9] = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
  v5[10] = GUID_930cef4b_b829_40fc_88f4_8513e8a64738;
  v5[11] = GUID_33f288a6_5c2c_4d27_bac7_7536088f1219;
  *iids = 12;
  *implements = v5;
  return 0LL;
}
