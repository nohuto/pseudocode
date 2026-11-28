/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1803603A4
 * Callers:
 *     ?GetIids@CObservableItemCollection@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180363AC0 (-GetIids@CObservableItemCollection@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Interop::IBindableVector,Windows::UI::Xaml::Interop::IBindableObservableVector,Windows::UI::Xaml::Interop::IBindableIterable,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>>(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0xF0uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_393de7de_6fd0_4c0d_bb71_47244a113e93;
  v5[1] = GUID_00000038_0000_0000_c000_000000000046;
  v5[2] = GUID_fe1eb536_7e7f_4f90_ac9a_474984aae512;
  v5[3] = GUID_036d2c08_df29_41af_8aa2_d774be62ba6f;
  v5[4] = GUID_7c925755_3e48_42b4_8677_76372267033f;
  v5[5] = GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
  v5[6] = GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3;
  v5[7] = GUID_cf75d69c_f2f4_486b_b302_bb4c09baebfa;
  v5[8] = GUID_87b4795a_1309_4663_9a24_16ef3361a9d8;
  v5[9] = GUID_429aa82e_db57_4a43_a773_6c6fb956ac93;
  v5[10] = GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1;
  v5[11] = GUID_9715007e_ea54_470a_aa65_c31cadde5c75;
  v5[12] = GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea;
  v5[13] = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  v5[14] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *a2 = 15;
  *a3 = v5;
  return 0LL;
}
