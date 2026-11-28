/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013CDA8
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180142660 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18012FDD8 (--$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 *     ?_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x180145934 (-_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CreateInstance(
        SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v3; // rdi
  int v4; // esi
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled>((__int64 *)&v6);
  v3 = v6;
  if ( v6 )
  {
    v4 = SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::_Initialize(v6);
    if ( v4 < 0 )
    {
      v3 = v6;
    }
    else
    {
      *((_QWORD *)v6 + 29) = &stru_18030F6C0;
      v3 = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
