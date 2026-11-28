/*
 * XREFs of ?SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180105A5C
 * Callers:
 *     ?RestoreDefault@CCHSWubiIMEData@@UEAAJXZ @ 0x180103C00 (-RestoreDefault@CCHSWubiIMEData@@UEAAJXZ.c)
 *     ?SetProperty@CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015B640 (-SetProperty@CCHSWubiIME_InputMode@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?SetValue@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C8A0 (-SetValue@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800FB8E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CAX_NW4R.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSWubiIMEData::SetPinyinMixEnabled(CCHSWubiIMEData *this, char a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _DWORD *v9[2]; // [rsp+20h] [rbp-68h] BYREF
  __m128i si128; // [rsp+30h] [rbp-58h] BYREF
  void *v11[4]; // [rsp+40h] [rbp-48h] BYREF

  v9[1] = (_DWORD *)-2LL;
  v4 = 0;
  if ( a2 != *((_BYTE *)this + 75) )
  {
    v4 = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"PinyinMixEnable", a2);
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 75) = a2;
      wil::Feature<__WilFeatureTraits_Feature_CHSIMENewSettingPage>::ReportUsageToService(v6, v5, v7);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v11[3] = (void *)7;
      v11[2] = 0LL;
      LOWORD(v11[0]) = 0;
      v9[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSWubiIMELogicSingleton,
        v9);
      std::wstring::_Tidy(v11, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
