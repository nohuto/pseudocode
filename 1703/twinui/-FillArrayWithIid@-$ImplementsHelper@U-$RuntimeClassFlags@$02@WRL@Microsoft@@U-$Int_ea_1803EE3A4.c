/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationEventSink@@U?$InterfaceList@UIDataTransferBrokerCallbacks@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1803EE3A4
 * Callers:
 *     ?GetIids@CDataTransferBrokerCallbacks@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803EE6D0 (-GetIids@CDataTransferBrokerCallbacks@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil>>>>>>>>,0,0>::FillArrayWithIid(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationEventSink,Microsoft::WRL::Details::InterfaceList<IDataTransferBrokerCallbacks,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Microsoft::WRL::Details::Nil> > > > > > > >,0,0> *this,
        unsigned int *index,
        _GUID *iids)
{
  int v3; // ecx

  v3 = *index;
  iids[*index] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  iids[v3 + 1] = GUID_00000038_0000_0000_c000_000000000046;
  iids[v3 + 2] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  iids[v3 + 3] = GUID_68284faa_6a48_11d0_8c78_00c04fd918b4;
  iids[v3 + 4] = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  iids[v3 + 5] = GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478;
  iids[v3 + 6] = GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065;
  iids[v3 + 7] = GUID_f6834c1c_7fd2_59bb_bfa3_f48f7e1a6cc6;
  *index = v3 + 8;
}
