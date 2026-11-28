/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UISearchControlBroker@@U?$InterfaceList@UISearchControlBrokerLocal@@U?$InterfaceList@UISearchTypeAheadEventsSink@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UISearchControlBroker@@U?$InterfaceList@UISearchControlBrokerLocal@@U?$InterfaceList@UISearchTypeAheadEventsSink@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1803D9F50
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UISearchControlBroker@@U?$InterfaceList@UISearchControlBrokerLocal@@U?$InterfaceList@UISearchTypeAheadEventsSink@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803DA790 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIServiceProvider@@U-$InterfaceList@UISear_ea_1803DA790.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::InterfaceList<ISearchTypeAheadEventsSink,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ISearchControlBroker,Microsoft::WRL::Details::InterfaceList<ISearchControlBrokerLocal,Microsoft::WRL::Details::InterfaceList<ISearchTypeAheadEventsSink,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *iidCount,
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
  v5[1] = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  v5[2] = GUID_00000038_0000_0000_c000_000000000046;
  v5[3] = GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95;
  v5[4] = GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886;
  v5[5] = GUID_f19ff2c5_43ff_43a0_9290_c321a96c9bd9;
  v5[6] = GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e;
  *iids = 7;
  *implements = v5;
  return 0LL;
}
