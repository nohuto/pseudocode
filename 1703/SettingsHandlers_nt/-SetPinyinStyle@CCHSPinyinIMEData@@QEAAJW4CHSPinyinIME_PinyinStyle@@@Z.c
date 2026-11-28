/*
 * XREFs of ?SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z @ 0x180105B2C
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BE90 (-SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Iteration1610UXBugsFixing@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180103640 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_Iteration1610UXBugsFixing@@@wil@@CAX.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::SetPinyinStyle(__int64 a1, int a2)
{
  int v4; // ebx
  bool v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _DWORD *v10[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h] BYREF
  void *v12[4]; // [rsp+40h] [rbp-38h] BYREF

  v10[1] = (_DWORD *)-2LL;
  v4 = 0;
  if ( a2 != *(_DWORD *)(a1 + 72) )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
        return (unsigned int)-2147418113;
      v5 = 1;
    }
    else
    {
      v5 = 0;
    }
    v4 = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"Enable Double Pinyin", v5);
    if ( v4 >= 0 )
    {
      wil::Feature<__WilFeatureTraits_Feature_Iteration1610UXBugsFixing>::ReportUsageToService(v7, v6, v8);
      *(_DWORD *)(a1 + 72) = a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v12[3] = (void *)7;
      v12[2] = 0LL;
      LOWORD(v12[0]) = 0;
      v10[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v10);
      std::wstring::_Tidy(v12, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
