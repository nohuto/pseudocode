/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18035FDD8
 * Callers:
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@7@UINotifyPropertyChanged@9Xaml@UI@7@UIPropertyValueProvider@567@UIItemEventSink@@UIItemCommandServices@567@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18035FFCC (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetCusto.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::CanCastToHelper<1>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  __int64 v5; // rbx
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // rbx
  const GUID *v9; // rcx
  _QWORD *v10; // r8
  int v11; // r9d
  const GUID *v12; // r10
  int v13; // eax
  _QWORD *v14; // r8
  _QWORD *v16; // r8
  unsigned int v17; // r9d
  __int64 v18; // r11

  if ( InlineIsEqualGUID(a2, &GUID_9715007e_ea54_470a_aa65_c31cadde5c75) )
  {
    *v3 = v4;
    return 0LL;
  }
  v5 = v4 + 8;
  if ( InlineIsEqualGUID(v2, &GUID_a62e9400_989f_45bd_99b5_81aa07e40f24) )
  {
    *v7 = v5;
    return 0LL;
  }
  v8 = v5 + 8;
  if ( InlineIsEqualGUID(v6, &GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2) )
  {
    *v10 = v8;
LABEL_7:
    v13 = v11;
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID(v9, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc) )
  {
    *v14 = v8 + 8;
    goto LABEL_7;
  }
  v13 = -2147467262;
LABEL_11:
  if ( v13 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v12, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    *v16 = v18 + 40;
  else
    return (unsigned int)-2147467262;
  return v17;
}
