/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1803604B4
 * Callers:
 *     ?GetIids@CObservableItem@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180363AB0 (-GetIids@CObservableItem@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectWithItem,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>>(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0xE0uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v5[1] = GUID_44e419cc_55cb_4c2e_b631_c22e06f0080d;
  v5[2] = GUID_00000038_0000_0000_c000_000000000046;
  v5[3] = GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3;
  v5[4] = GUID_7c925755_3e48_42b4_8677_76372267033f;
  v5[5] = GUID_cf75d69c_f2f4_486b_b302_bb4c09baebfa;
  v5[6] = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
  v5[7] = GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c;
  v5[8] = GUID_2e1e92c3_3b26_4d57_ade3_61c78ce60ad9;
  v5[9] = GUID_9715007e_ea54_470a_aa65_c31cadde5c75;
  v5[10] = GUID_a62e9400_989f_45bd_99b5_81aa07e40f24;
  v5[11] = GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2;
  v5[12] = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  v5[13] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *a2 = 14;
  *a3 = v5;
  return 0LL;
}
