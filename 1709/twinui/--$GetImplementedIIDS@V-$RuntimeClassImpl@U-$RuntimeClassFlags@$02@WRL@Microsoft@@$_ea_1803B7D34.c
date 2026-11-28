/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1803B7D34
 * Callers:
 *     ?GetIids@CDataTransferBrokerCallbacks@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803B9000 (-GetIids@CDataTransferBrokerCallbacks@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks> *iidCount,
        unsigned int *iids,
        _GUID **implements)
{
  _GUID *v5; // rax

  *implements = 0LL;
  *iids = 0;
  v5 = (_GUID *)CoTaskMemAlloc(0x70uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v5[1] = GUID_00000038_0000_0000_c000_000000000046;
  v5[2] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  v5[3] = GUID_68284faa_6a48_11d0_8c78_00c04fd918b4;
  v5[4] = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  v5[5] = GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478;
  v5[6] = GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065;
  *iids = 7;
  *implements = v5;
  return 0LL;
}
