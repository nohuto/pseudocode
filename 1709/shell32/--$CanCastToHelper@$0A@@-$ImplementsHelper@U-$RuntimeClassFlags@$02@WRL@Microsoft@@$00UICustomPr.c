/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICustomPropertyProvider@Data@Xaml@UI@Windows@@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@5678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18035FF2C
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18035F644 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18035FE88 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAsyncRes.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,IObjectWithItemCollection,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>>::CanCastToHelper<0>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  unsigned int v5; // ebx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // r9
  int CanCastTo; // eax
  unsigned int v14; // ecx

  v5 = 0;
  if ( InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7)
      || InlineIsEqualGUID(v7, &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3)
      || InlineIsEqualGUID(v10, &GUID_cf75d69c_f2f4_486b_b302_bb4c09baebfa)
      || InlineIsEqualGUID(v11, &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8) )
    {
      *v8 = v9;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IAsyncResetTaskCallback,ICollectionEventSink,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>::CanCastToHelper<0>(
                    v9 + 8,
                    v12);
      v14 = -2147467262;
      if ( CanCastTo >= 0 )
        return 0;
      return v14;
    }
    return v5;
  }
}
