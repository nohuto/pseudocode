/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@567@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180050968
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800502E0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$I_ea_1800502E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>::CanCastToHelper<0>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == -900276712
    && a2[1] == *(_DWORD *)&GUID_ca56de18_3714_5673_982e_3ea0322179bc.Data2
    && a2[2] == *(_DWORD *)GUID_ca56de18_3714_5673_982e_3ea0322179bc.Data4
    && a2[3] == *(_DWORD *)&GUID_ca56de18_3714_5673_982e_3ea0322179bc.Data4[4]
    || (a1 += 8LL, *a2 == 715866885)
    && a2[1] == *(_DWORD *)&GUID_2aab4305_70a6_58fc_8050_199102b52440.Data2
    && a2[2] == *(_DWORD *)GUID_2aab4305_70a6_58fc_8050_199102b52440.Data4
    && a2[3] == *(_DWORD *)&GUID_2aab4305_70a6_58fc_8050_199102b52440.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == -987334020
    && a2[1] == *(_DWORD *)&GUID_c5267a7c_640e_5cfc_a7cc_401ccf426e36.Data2
    && a2[2] == *(_DWORD *)GUID_c5267a7c_640e_5cfc_a7cc_401ccf426e36.Data4
    && a2[3] == *(_DWORD *)&GUID_c5267a7c_640e_5cfc_a7cc_401ccf426e36.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
