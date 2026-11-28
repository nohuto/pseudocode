/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18021B2BC
 * Callers:
 *     ??$MakeAndInitialize@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x18021B464 (--$MakeAndInitialize@VAddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UI.c)
 *     ??$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x18021BB34 (--$MakeAndInitialize@VCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContac.c)
 *     ??$MakeAndInitialize@VEmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x18021BC80 (--$MakeAndInitialize@VEmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIConta.c)
 *     ??$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x18021BEF4 (--$MakeAndInitialize@VMessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UICon.c)
 *     ??$MakeAndInitialize@VPostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x18021C040 (--$MakeAndInitialize@VPostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContac.c)
 *     ??$MakeAndInitialize@VVideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2222AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x18021C18C (--$MakeAndInitialize@VVideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIC.c)
 *     ??$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@PEAU8@AEAPEAU8@AEAPEAU8@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2$$QEAPEAU9@22AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x18021C2D8 (--$MakeAndInitialize@VViewContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U.c)
 *     ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021F280 (-QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEB.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,IWeakReferenceSource>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,IWeakReferenceSource> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  BOOL IsEqualGUID; // eax
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  const _GUID *v7; // r10
  __int64 v8; // r11
  int v9; // r9d
  int v10; // eax
  _QWORD *v11; // r8
  __int64 v12; // rbx
  const _GUID *v13; // rcx
  _QWORD *v14; // r8
  _QWORD *v16; // r8
  unsigned int v17; // r9d
  _DWORD *v18; // r10
  __int64 v19; // r11
  int v20; // eax

  IsEqualGUID = InlineIsEqualGUID(riid, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v9 = 0;
  if ( IsEqualGUID )
  {
    *v6 = v8;
LABEL_3:
    v10 = v9;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v5, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
  {
    *v11 = v8 + 8;
    goto LABEL_3;
  }
  v10 = -2147467262;
LABEL_7:
  if ( v10 >= 0 )
    return 0LL;
  v12 = v8 + 40;
  if ( InlineIsEqualGUID(v7, &GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895) )
  {
    *v14 = v12;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v13, &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68) )
  {
    *v16 = v12 + 8;
    v20 = v17;
  }
  else
  {
    v20 = -2147467262;
  }
  if ( v20 >= 0 )
    return 0LL;
  if ( *v18 == 56
    && v18[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    && v18[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    && v18[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    *v16 = v19 + 144;
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v17;
}
