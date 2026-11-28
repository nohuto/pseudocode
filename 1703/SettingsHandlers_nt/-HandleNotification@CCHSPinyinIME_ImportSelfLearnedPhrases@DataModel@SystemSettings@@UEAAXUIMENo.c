/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014A740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CE9C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4Reporti.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  SystemSettings::DataModel::CSettingBase *v6; // rbx

  if ( *(_DWORD *)a2 == 11 )
  {
    wil::Feature<__WilFeatureTraits_Feature_DecouplingGTKM>::ReportUsageToService(a1, a2, a3);
    v5 = *(_QWORD *)(a1 + 64);
    if ( !*(_BYTE *)(v5 + 141) || !*(_BYTE *)(v5 + 153) )
      *(_WORD *)(a1 + 60) = 0;
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)L"IsApplicable");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_18034E868);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_18034E8A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_18034E5D0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_18034E610);
  }
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
