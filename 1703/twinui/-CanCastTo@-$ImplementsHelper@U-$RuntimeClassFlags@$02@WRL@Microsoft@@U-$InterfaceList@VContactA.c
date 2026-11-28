/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023A078
 * Callers:
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180238540 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023C3A0 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil> > >,0,1> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // r10
  __int64 result; // rax
  const _GUID *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r10
  const _GUID *v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // r11
  _QWORD *v15; // r8
  __int64 v16; // r11
  const _GUID *v17; // rcx
  _QWORD *v18; // r8
  __int64 v19; // r10
  _QWORD *v20; // r8
  __int64 v21; // r10

  if ( InlineIsEqualGUID(riid, &GUID_7c925755_3e48_42b4_8677_76372267033f) )
  {
    *v5 = v7;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    {
      *v10 = v11 + 8;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (int)result >= 0 )
      return result;
    if ( InlineIsEqualGUID(v9, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
    {
      *v13 = v14;
      return 0LL;
    }
    if ( !InlineIsEqualGUID(v12, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
    {
      result = 2147500034LL;
      goto LABEL_13;
    }
    *v15 = v16 + 8;
  }
  result = 0LL;
LABEL_13:
  if ( (int)result >= 0 )
    return result;
  if ( InlineIsEqualGUID(v6, &GUID_00000038_0000_0000_c000_000000000046) )
  {
    *v18 = v19;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v17, &GUID_290b2e5f_e401_48dd_a86b_694d4839f734) )
  {
    *v20 = v21 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
