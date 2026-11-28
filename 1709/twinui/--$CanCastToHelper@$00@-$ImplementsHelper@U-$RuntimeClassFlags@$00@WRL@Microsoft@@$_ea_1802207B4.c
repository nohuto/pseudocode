/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$Implements@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@U?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@234@@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802207B4
 * Callers:
 *     ??$As@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@V?$AgileObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802203D8 (--$As@U-$IVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Coll.c)
 *     ?QueryInterface@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180224DD0 (-QueryInterface@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@Applicatio_ea_180224DD0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> >,IWeakReferenceSource,Microsoft::WRL::FtmBase> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  __int64 v7; // rbx
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  const _GUID *v10; // rcx
  _QWORD *v11; // r8
  int v12; // r11d
  unsigned int v13; // edi
  int v14; // eax
  Microsoft::WRL::FtmBase **v16; // r8
  const _GUID *v17; // r9
  __int64 v18; // r10
  unsigned int v19; // r11d
  unsigned int v20; // r11d

  if ( InlineIsEqualGUID(riid, &GUID_df409b2d_378f_5f4c_9189_52489d1f7a8f) )
  {
    *v5 = v6;
    return 0LL;
  }
  v7 = v6 + 8;
  if ( InlineIsEqualGUID(v4, &GUID_ef4b8064_125b_5802_a58b_a6ddcbdaf903) )
  {
    *v9 = v7;
    return 0LL;
  }
  v13 = -2147467262;
  if ( InlineIsEqualGUID(v8, &GUID_a31cf301_3808_5bbb_a2cd_5785383a7eda) )
  {
    *v11 = v7 + 8;
    v14 = v12;
  }
  else
  {
    v14 = -2147467262;
  }
  if ( v14 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v10, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v16 = (Microsoft::WRL::FtmBase *)v18;
  }
  else
  {
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v18 + 8), v17, v16) >= 0 )
      return v20;
    return v13;
  }
  return v19;
}
