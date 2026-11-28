/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVectorView@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@567@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180050B60
 * Callers:
 *     ?QueryInterface@?$SimpleVectorView@PEAUISettingItem@DataModel@SystemSettings@@V?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180063120 (-QueryInterface@-$SimpleVectorView@PEAUISettingItem@DataModel@SystemSettings@@V-$Ve_ea_180063120.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057510 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVectorView<SystemSettings::DataModel::ISettingItem *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::FtmBase>::CanCastToHelper<0>(
        char *a1,
        __int64 a2,
        void **a3)
{
  char *v4; // rcx
  int CanCastTo; // eax
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == 659063198
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_2748819e_b5b7_5f54_a337_c04593b19e74.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_2748819e_b5b7_5f54_a337_c04593b19e74.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_2748819e_b5b7_5f54_a337_c04593b19e74.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *(_DWORD *)a2 == 56
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4]
      || (v4 += 8, *(_DWORD *)a2 == 715866885)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_2aab4305_70a6_58fc_8050_199102b52440.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_2aab4305_70a6_58fc_8050_199102b52440.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_2aab4305_70a6_58fc_8050_199102b52440.Data4[4] )
    {
      *a3 = v4;
      return 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), (const struct _GUID *)a2, a3);
      v7 = -2147467262;
      if ( CanCastTo >= 0 )
        return 0;
      return v7;
    }
  }
}
