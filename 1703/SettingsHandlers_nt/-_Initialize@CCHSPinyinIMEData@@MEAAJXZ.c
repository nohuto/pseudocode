/*
 * XREFs of ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801087B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180040274 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CE9C0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CAX_NW4Reporti.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?SetNewCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_NewCharacterBasedOnPhraseKey@@@Z @ 0x180105250 (-SetNewCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_NewCharacterBasedOnPhras.c)
 *     ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x1801053C0 (-SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180107334 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180107B80 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180107BE4 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180107C60 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x180107D40 (-_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180107DF4 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180108350 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B0F0 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x18010B3B0 (-_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x1801672AC (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CCHSPinyinIMEData::_Initialize(CCHSPinyinIMEData *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int SubKeyForAppContainer; // eax
  unsigned int v8; // r14d
  HKEY v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  bool v18; // al
  bool v19; // cl
  bool v20; // zf
  bool v21; // al
  bool v22; // cl
  int DWORDValueInHKEY; // r8d
  unsigned int v24; // ecx
  unsigned int v25; // edx
  int v26; // r8d
  unsigned int v27; // ecx
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  int BoolValueInHKEY; // eax
  bool v34; // dl
  __int64 v35; // rdx
  int v36; // ecx
  void **v37; // r14
  __int64 v38; // r15
  void **v39; // r14
  unsigned __int64 i; // rsi
  bool v42[4]; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v43; // [rsp+2Ch] [rbp-55h] BYREF
  unsigned __int64 p_si128; // [rsp+30h] [rbp-51h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  HKEY hkey[2]; // [rsp+40h] [rbp-41h] BYREF
  __m128i v47; // [rsp+50h] [rbp-31h]
  void *v48[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v49; // [rsp+70h] [rbp-11h]
  __int64 v50; // [rsp+78h] [rbp-9h]
  __m128i si128; // [rsp+80h] [rbp-1h] BYREF
  void *v52[4]; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *((_DWORD *)this + 18) = 0;
  *((_WORD *)this + 38) = 257;
  wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::ReportUsageToService((__int64)this, a2, a3);
  *(_DWORD *)((char *)this + 78) = 16777217;
  *((_DWORD *)this + 21) = 967;
  *((_BYTE *)this + 82) = 1;
  *((_QWORD *)this + 11) = 22LL;
  *((_DWORD *)this + 24) = 0;
  wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::ReportUsageToService(v5, v4, v6);
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 1;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *((_DWORD *)this + 35) = 257;
  *((_DWORD *)this + 38) = 16842753;
  *((_DWORD *)this + 36) = 16843008;
  *((_DWORD *)this + 37) = 16843009;
  *((_BYTE *)this + 156) = 1;
  *((_DWORD *)this + 100) = 0;
  CCHSIMEDataBase::_Initialize(this);
  hkey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hkey,
    0LL);
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", hkey);
  v8 = SubKeyForAppContainer;
  v9 = hkey[0];
  if ( SubKeyForAppContainer < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)SubKeyForAppContainer);
    goto LABEL_156;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v10 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1", &hKey);
  v8 = v10;
  if ( v10 >= 0 )
  {
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Double Pinyin", v42) >= 0 )
      *((_DWORD *)this + 18) = v42[0];
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Auto Correction", v42) >= 0 )
      *((_BYTE *)this + 76) = v42[0];
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Expand Double Pinyin", v42) >= 0 )
      *((_BYTE *)this + 77) = v42[0];
    wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::ReportUsageToService(v12, v11, v13);
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"HalfWidthInputModeByDefault", v42) >= 0 )
      *((_BYTE *)this + 78) = v42[0];
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"UseEnglishPunctuationsInChineseInputMode", v42) >= 0 )
      *((_BYTE *)this + 79) = v42[0];
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnableSmartFuzzyPinyin", v42) >= 0 )
      *((_BYTE *)this + 81) = v42[0];
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Fuzzy Input", v42) >= 0 )
      *((_BYTE *)this + 80) = v42[0];
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"Fuzzy Pair Setting", &v43) >= 0 )
      *((_DWORD *)this + 21) = v43;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnableDomainType", v42) >= 0 )
      *((_BYTE *)this + 82) = v42[0];
    if ( _GetQWORDValueInHKEY(v9, v14, &p_si128) >= 0 )
      *((_QWORD *)this + 11) = p_si128;
    wil::Feature<__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures>::ReportUsageToService(v16, v15, v17);
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"English Switch Key", &v43) >= 0 )
    {
      if ( v43 )
      {
        if ( v43 == 1 )
        {
          *((_DWORD *)this + 24) = 1;
        }
        else if ( v43 == 2 )
        {
          *((_DWORD *)this + 24) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 24) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"EnableFullHalfWidthSwitchKey", &v43) >= 0 )
    {
      if ( v43 == 1 )
      {
        *((_DWORD *)this + 25) = 1;
      }
      else if ( !v43 )
      {
        *((_DWORD *)this + 25) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"EnableChineseEnglishPunctuationSwitch", &v43) >= 0 )
    {
      if ( v43 == 1 )
      {
        *((_DWORD *)this + 26) = 1;
      }
      else if ( !v43 )
      {
        *((_DWORD *)this + 26) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"CustomizedPagingKey", &v43) < 0 )
      *((_DWORD *)this + 27) = 0;
    else
      *((_DWORD *)this + 27) = v43;
    v18 = (*((_DWORD *)this + 27) & 0xF00) == 0;
    if ( *((_DWORD *)this + 28) == 1 )
      v18 = 1;
    isCHSPinyinIME_HotKeys_MinusEqual_Used = v18;
    v19 = (*((_BYTE *)this + 108) & 0xF) == 0;
    if ( *((_DWORD *)this + 28) == 2 )
      v19 = 1;
    isCHSPinyinIME_HotKeys_SquareBracket_Used = v19;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v52[3] = (void *)7;
    v52[2] = 0LL;
    LOWORD(v52[0]) = 0;
    p_si128 = (unsigned __int64)&si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      (_DWORD **)&p_si128);
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"Character input based on a phrase", &v43) >= 0 )
    {
      if ( v43 == 1 )
      {
        *((_DWORD *)this + 28) = 1;
        v20 = (*((_DWORD *)this + 27) & 0xF00) == 0;
        if ( (*((_DWORD *)this + 27) & 0xF00) != 0 )
        {
LABEL_58:
          v21 = v20;
          if ( *((_DWORD *)this + 28) == 1 )
            v21 = 1;
          isCHSPinyinIME_HotKeys_MinusEqual_Used = v21;
          v22 = (*((_BYTE *)this + 108) & 0xF) == 0;
          if ( *((_DWORD *)this + 28) == 2 )
            v22 = 1;
          isCHSPinyinIME_HotKeys_SquareBracket_Used = v22;
          v47 = _mm_load_si128((const __m128i *)&_xmm);
          v50 = 7LL;
          v49 = 0LL;
          LOWORD(v48[0]) = 0;
          si128.m128i_i64[0] = v47.m128i_i64[0];
          si128.m128i_i32[2] = v47.m128i_i32[2];
          std::wstring::assign(v52, v48);
          std::wstring::_Tidy(v48, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          *((_BYTE *)this + 116) = _GetBoolValueInHKEY(
                                     v9,
                                     (const WCHAR *)L"EnableSimplifiedTraditionalOutputSwitch",
                                     v42) < 0
                                || v42[0];
          CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
          v47 = _mm_load_si128((const __m128i *)&_xmm);
          v50 = 7LL;
          v49 = 0LL;
          LOWORD(v48[0]) = 0;
          si128.m128i_i64[0] = v47.m128i_i64[0];
          si128.m128i_i32[2] = v47.m128i_i32[2];
          std::wstring::assign(v52, v48);
          std::wstring::_Tidy(v48, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          DWORDValueInHKEY = _GetDWORDValueInHKEY(v9, (const WCHAR *)L"SimplifiedTraditionalOutputSwitchKey", &v43);
          if ( DWORDValueInHKEY < 0 )
            goto LABEL_77;
          v24 = v43;
          v25 = v43 - 65;
          if ( v43 - 65 <= 1 )
            goto LABEL_73;
          v25 = v43 - 68;
          if ( v43 - 68 <= 0x11 )
          {
            v24 = v43 - 66;
LABEL_71:
            v43 = v24;
            goto LABEL_75;
          }
          if ( v43 == 87 )
          {
            v24 = 20;
            goto LABEL_71;
          }
          if ( v43 - 89 > 1 )
          {
            DWORDValueInHKEY = -2147418113;
          }
          else
          {
LABEL_73:
            v24 = v25;
            v43 = v25;
          }
LABEL_75:
          if ( DWORDValueInHKEY >= 0 )
          {
            *((_DWORD *)this + 30) = v24;
LABEL_78:
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            v47 = _mm_load_si128((const __m128i *)&_xmm);
            v50 = 7LL;
            v49 = 0LL;
            LOWORD(v48[0]) = 0;
            si128.m128i_i64[0] = v47.m128i_i64[0];
            si128.m128i_i32[2] = v47.m128i_i32[2];
            std::wstring::assign(v52, v48);
            std::wstring::_Tidy(v48, 1, 0LL);
            p_si128 = (unsigned __int64)&si128;
            SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
              (__int64)&g_CHSPinyinIMELogicSingleton,
              (_DWORD **)&p_si128);
            *((_BYTE *)this + 124) = _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnableOpenEmoticonSymbolView", v42) < 0
                                  || v42[0];
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            v47 = _mm_load_si128((const __m128i *)&_xmm);
            v50 = 7LL;
            v49 = 0LL;
            LOWORD(v48[0]) = 0;
            si128.m128i_i64[0] = v47.m128i_i64[0];
            si128.m128i_i32[2] = v47.m128i_i32[2];
            std::wstring::assign(v52, v48);
            std::wstring::_Tidy(v48, 1, 0LL);
            p_si128 = (unsigned __int64)&si128;
            SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
              (__int64)&g_CHSPinyinIMELogicSingleton,
              (_DWORD **)&p_si128);
            v26 = _GetDWORDValueInHKEY(v9, (const WCHAR *)L"OpenEmoticonSymbolViewKey", &v43);
            if ( v26 < 0 )
              goto LABEL_93;
            v27 = v43;
            v28 = v43 - 65;
            if ( v43 - 65 <= 1 )
              goto LABEL_89;
            v28 = v43 - 68;
            if ( v43 - 68 <= 0x11 )
            {
              v27 = v43 - 66;
LABEL_87:
              v43 = v27;
              goto LABEL_91;
            }
            if ( v43 == 87 )
            {
              v27 = 20;
              goto LABEL_87;
            }
            if ( v43 - 89 > 1 )
            {
              v26 = -2147418113;
            }
            else
            {
LABEL_89:
              v27 = v28;
              v43 = v28;
            }
LABEL_91:
            if ( v26 >= 0 )
            {
              *((_DWORD *)this + 32) = v27;
              goto LABEL_94;
            }
LABEL_93:
            *((_DWORD *)this + 32) = 1;
LABEL_94:
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            if ( *((_BYTE *)this + 124) && *((_BYTE *)this + 116) && *((_DWORD *)this + 30) == *((_DWORD *)this + 32) )
            {
              v29 = 0LL;
              if ( (_DWORD)uCHSPinyinIME_HotKeys_Alphabet )
              {
                do
                  ++v29;
                while ( *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v29) );
              }
              CCHSPinyinIMEData::SetOpenEmoticonSymbolViewKey(this, v29);
            }
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            v47 = _mm_load_si128((const __m128i *)&_xmm);
            v50 = 7LL;
            v49 = 0LL;
            LOWORD(v48[0]) = 0;
            si128.m128i_i64[0] = v47.m128i_i64[0];
            si128.m128i_i32[2] = v47.m128i_i32[2];
            std::wstring::assign(v52, v48);
            std::wstring::_Tidy(v48, 1, 0LL);
            p_si128 = (unsigned __int64)&si128;
            SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
              (__int64)&g_CHSPinyinIMELogicSingleton,
              (_DWORD **)&p_si128);
            std::wstring::_Tidy(v52, 1, 0LL);
            if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"Character input based on a phrase", &v43) >= 0 )
            {
              if ( v43 )
              {
                if ( v43 == 1 )
                {
                  *((_DWORD *)this + 33) = 1;
                }
                else if ( v43 == 2 )
                {
                  *((_DWORD *)this + 33) = 2;
                }
              }
              else
              {
                *((_DWORD *)this + 33) = 0;
              }
            }
            if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"Output CharSet", &v43) >= 0 )
            {
              if ( v43 )
              {
                if ( v43 == 1 )
                  *((_DWORD *)this + 34) = 1;
              }
              else
              {
                *((_DWORD *)this + 34) = 0;
              }
            }
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Dynamic Candidate Ranking", v42) >= 0 )
              *((_BYTE *)this + 140) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable self-learning", v42) >= 0 )
              *((_BYTE *)this + 141) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Dynamic Candidate Ranking Backup", v42) >= 0 )
              *((_BYTE *)this + 155) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable self-learning Backup", v42) >= 0 )
              *((_BYTE *)this + 154) = v42[0];
            wil::Feature<__WilFeatureTraits_Feature_DecouplingGTKM>::ReportUsageToService(v31, v30, v32);
            *((_BYTE *)this + 153) = 1;
            if ( (int)_GetBoolValueInSubKey(
                        L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                        (const WCHAR *)L"Enable Cloud Candidate",
                        v42) >= 0 )
            {
              *((_BYTE *)this + 143) = 1;
              *((_BYTE *)this + 144) = v42[0];
            }
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable EUDP", v42) >= 0 )
              *((_BYTE *)this + 156) = v42[0];
            BoolValueInHKEY = _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Cloud Candidate", v42);
            v34 = 1;
            if ( BoolValueInHKEY >= 0 )
              v34 = v42[0];
            *((_BYTE *)this + 142) = v34;
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnableHap", v42) >= 0 )
              *((_BYTE *)this + 145) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Hot And Popular Word Search", v42) >= 0 )
              *((_BYTE *)this + 146) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Pinyin Intelligent Punctuation Adjustment", v42) >= 0 )
              *((_BYTE *)this + 147) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable NumPad Input", v42) >= 0 )
              *((_BYTE *)this + 148) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnablePeopleName", v42) >= 0 )
              *((_BYTE *)this + 149) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnablePeopleNameTip", v42) >= 0 )
              *((_BYTE *)this + 150) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnableUMode", v42) >= 0 )
              *((_BYTE *)this + 151) = v42[0];
            if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"EnableVMode", v42) >= 0 )
              *((_BYTE *)this + 152) = v42[0];
            if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"DoublePinyinScheme", &v43) >= 0 )
            {
              if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(
                                      v43,
                                      v35) )
              {
                *((_DWORD *)this + 100) = v36;
              }
              else if ( _SetDWORDValueInSubKey(
                          L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                          L"DoublePinyinScheme",
                          0) >= 0 )
              {
                *((_DWORD *)this + 100) = 0;
              }
            }
            v37 = (void **)((char *)this + 408);
            v38 = 20LL;
            do
            {
              std::wstring::assign(v37, (void *)&pszDefault);
              v37 += 4;
              --v38;
            }
            while ( v38 );
            std::wstring::assign((void **)this + 51, L"Microsoft double pinyin*0*o*iuvljhkzfgrwmdcxn;sqsbwyrdtvpoyv");
            std::wstring::assign((void **)this + 55, L"Intelligent ABC*0*o*evaljhkqfgrdwtzxcysrsbdcptmmnovm");
            std::wstring::assign((void **)this + 59, L"Sogou double pinyin*0*o*iuvljhkzfgrwmdcxn;sqsbwyrdtvpoyt");
            std::wstring::assign((void **)this + 63, L"Natural code*2*^*iuvljhkzfg^wmdcxnysqsbwyrdtvpovt");
            v39 = (void **)((char *)this + 728);
            for ( i = 10LL; i <= 19; ++i )
            {
              if ( (int)_GetStringValueInHKEY(v9, (LPCWSTR)off_1802D4FB0[i], v39) < 0 )
                std::wstring::assign(v39, (void *)&pszDefault);
              v39 += 4;
            }
            v8 = 0;
            goto LABEL_154;
          }
LABEL_77:
          *((_DWORD *)this + 30) = 4;
          goto LABEL_78;
        }
        goto LABEL_55;
      }
      if ( v43 == 2 )
      {
        *((_DWORD *)this + 28) = 2;
        if ( (*((_BYTE *)this + 108) & 0xF) != 0 )
        {
LABEL_57:
          v20 = (*((_DWORD *)this + 27) & 0xF00) == 0;
          goto LABEL_58;
        }
LABEL_55:
        CCHSPinyinIMEData::SetNewCharacterBasedOnPhraseKey((__int64)this, 0);
        goto LABEL_57;
      }
    }
    *((_DWORD *)this + 28) = 0;
    goto LABEL_57;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xF26,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)(unsigned int)v10);
LABEL_154:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_156:
  if ( v9 )
    RegCloseKey(v9);
  return v8;
}
