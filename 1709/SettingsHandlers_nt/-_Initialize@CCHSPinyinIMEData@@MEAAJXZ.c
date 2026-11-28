/*
 * XREFs of ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801339C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121BEC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SetNewCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_NewCharacterBasedOnPhraseKey@@@Z @ 0x180130C38 (-SetNewCharacterBasedOnPhraseKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_NewCharacterBasedOnPhras.c)
 *     ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180130DA8 (-SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180132B5C (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x1801332CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18013332C (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x1801333A8 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x180133404 (-_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180133468 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180133580 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180136180 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x180136448 (-_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18013E7CC (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCHSPinyinIMEData::_Initialize(CCHSPinyinIMEData *this)
{
  int SubKeyForAppContainer; // eax
  unsigned int v3; // ebx
  int v4; // eax
  HKEY v5; // rbx
  const unsigned __int16 *v6; // rdx
  bool v7; // al
  bool v8; // cl
  bool v9; // zf
  bool v10; // al
  bool v11; // cl
  int DWORDValueInHKEY; // r8d
  unsigned int v13; // ecx
  unsigned int v14; // edx
  int v15; // r8d
  unsigned int v16; // ecx
  unsigned int v17; // edx
  __int64 v18; // rax
  int BoolValueInHKEY; // eax
  bool v20; // dl
  int v21; // ecx
  void **v22; // rsi
  __int64 v23; // r14
  void **v24; // rsi
  unsigned __int64 i; // rdi
  bool v27[4]; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v28; // [rsp+2Ch] [rbp-55h] BYREF
  unsigned __int64 p_si128; // [rsp+30h] [rbp-51h] BYREF
  HKEY v30; // [rsp+38h] [rbp-49h] BYREF
  HKEY hkey[2]; // [rsp+40h] [rbp-41h] BYREF
  __m128i si128; // [rsp+50h] [rbp-31h] BYREF
  void *v33[4]; // [rsp+60h] [rbp-21h] BYREF
  __m128i v34; // [rsp+80h] [rbp-1h]
  void *v35[2]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v36; // [rsp+A0h] [rbp+1Fh]
  __int64 v37; // [rsp+A8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 16843009;
  *((_DWORD *)this + 20) = 16842752;
  *((_DWORD *)this + 22) = 896;
  *((_BYTE *)this + 84) = 0;
  *((_QWORD *)this + 12) = 22LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 1;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 65793;
  *(_DWORD *)((char *)this + 157) = 16842753;
  *((_DWORD *)this + 37) = 16842752;
  *((_DWORD *)this + 38) = 16843009;
  *((_BYTE *)this + 156) = 1;
  *((_BYTE *)this + 161) = 1;
  *((_DWORD *)this + 100) = 0;
  CCHSIMEDataBase::_Initialize(this);
  hkey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hkey,
    0LL);
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", hkey);
  v3 = SubKeyForAppContainer;
  if ( SubKeyForAppContainer >= 0 )
  {
    v30 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &v30,
      0LL);
    v4 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1", &v30);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE84,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)v4);
LABEL_153:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v30);
      goto LABEL_154;
    }
    v5 = hkey[0];
    if ( _GetBoolValueInHKEY(hkey[0], (const WCHAR *)L"Enable Double Pinyin", v27) >= 0 )
      *((_DWORD *)this + 18) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Auto Correction", v27) >= 0 )
      *((_BYTE *)this + 76) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableSuperAbbreviatedPinyin", v27) >= 0 )
      *((_BYTE *)this + 77) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Expand Double Pinyin", v27) >= 0 )
      *((_BYTE *)this + 78) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"HalfWidthInputModeByDefault", v27) >= 0 )
      *((_BYTE *)this + 79) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"UseEnglishPunctuationsInChineseInputMode", v27) >= 0 )
      *((_BYTE *)this + 80) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableSmartFuzzyPinyin", v27) >= 0 )
      *((_BYTE *)this + 82) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Fuzzy Input", v27) >= 0 )
      *((_BYTE *)this + 81) = v27[0];
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"Fuzzy Pair Setting", &v28) >= 0 )
      *((_DWORD *)this + 22) = v28;
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableDomainType", v27) >= 0 )
      *((_BYTE *)this + 83) = v27[0];
    if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableExtraDomainType", v27) >= 0 )
      *((_BYTE *)this + 84) = v27[0];
    if ( _GetQWORDValueInHKEY(v5, v6, &p_si128) >= 0 )
      *((_QWORD *)this + 12) = p_si128;
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"English Switch Key", &v28) >= 0 )
    {
      if ( v28 )
      {
        if ( v28 == 1 )
        {
          *((_DWORD *)this + 26) = 1;
        }
        else if ( v28 == 2 )
        {
          *((_DWORD *)this + 26) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 26) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"EnableFullHalfWidthSwitchKey", &v28) >= 0 )
    {
      if ( v28 == 1 )
      {
        *((_DWORD *)this + 27) = 1;
      }
      else if ( !v28 )
      {
        *((_DWORD *)this + 27) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"EnableChineseEnglishPunctuationSwitch", &v28) >= 0 )
    {
      if ( v28 == 1 )
      {
        *((_DWORD *)this + 28) = 1;
      }
      else if ( !v28 )
      {
        *((_DWORD *)this + 28) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v30, (const WCHAR *)L"CustomizedPagingKey", &v28) < 0 )
      *((_DWORD *)this + 29) = 0;
    else
      *((_DWORD *)this + 29) = v28;
    v7 = (*((_DWORD *)this + 29) & 0xF00) == 0;
    if ( *((_DWORD *)this + 30) == 1 )
      v7 = 1;
    isCHSPinyinIME_HotKeys_MinusEqual_Used = v7;
    v8 = (*((_BYTE *)this + 116) & 0xF) == 0;
    if ( *((_DWORD *)this + 30) == 2 )
      v8 = 1;
    isCHSPinyinIME_HotKeys_SquareBracket_Used = v8;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v33[3] = (void *)7;
    v33[2] = 0LL;
    LOWORD(v33[0]) = 0;
    p_si128 = (unsigned __int64)&si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      (_DWORD **)&p_si128);
    if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"Character input based on a phrase", &v28) >= 0 )
    {
      if ( v28 == 1 )
      {
        *((_DWORD *)this + 30) = 1;
        v9 = (*((_DWORD *)this + 29) & 0xF00) == 0;
        if ( (*((_DWORD *)this + 29) & 0xF00) != 0 )
        {
LABEL_62:
          v10 = v9;
          if ( *((_DWORD *)this + 30) == 1 )
            v10 = 1;
          isCHSPinyinIME_HotKeys_MinusEqual_Used = v10;
          v11 = (*((_BYTE *)this + 116) & 0xF) == 0;
          if ( *((_DWORD *)this + 30) == 2 )
            v11 = 1;
          isCHSPinyinIME_HotKeys_SquareBracket_Used = v11;
          v34 = _mm_load_si128((const __m128i *)&_xmm);
          v37 = 7LL;
          v36 = 0LL;
          LOWORD(v35[0]) = 0;
          si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v34, 4)), _mm_cvtsi128_si32(v34));
          si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
          std::wstring::assign(v33, v35);
          std::wstring::_Tidy(v35, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          *((_BYTE *)this + 124) = _GetBoolValueInHKEY(
                                     v5,
                                     (const WCHAR *)L"EnableSimplifiedTraditionalOutputSwitch",
                                     v27) < 0
                                || v27[0];
          CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
          v34 = _mm_load_si128((const __m128i *)&_xmm);
          v37 = 7LL;
          v36 = 0LL;
          LOWORD(v35[0]) = 0;
          si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v34, 4)), _mm_cvtsi128_si32(v34));
          si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
          std::wstring::assign(v33, v35);
          std::wstring::_Tidy(v35, 1, 0LL);
          p_si128 = (unsigned __int64)&si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            (_DWORD **)&p_si128);
          DWORDValueInHKEY = _GetDWORDValueInHKEY(v5, (const WCHAR *)L"SimplifiedTraditionalOutputSwitchKey", &v28);
          if ( DWORDValueInHKEY < 0 )
            goto LABEL_81;
          v13 = v28;
          v14 = v28 - 65;
          if ( v28 - 65 <= 1 )
            goto LABEL_77;
          v14 = v28 - 68;
          if ( v28 - 68 <= 0x11 )
          {
            v13 = v28 - 66;
LABEL_75:
            v28 = v13;
            goto LABEL_79;
          }
          if ( v28 == 87 )
          {
            v13 = 20;
            goto LABEL_75;
          }
          if ( v28 - 89 > 1 )
          {
            DWORDValueInHKEY = -2147418113;
          }
          else
          {
LABEL_77:
            v13 = v14;
            v28 = v14;
          }
LABEL_79:
          if ( DWORDValueInHKEY >= 0 )
          {
            *((_DWORD *)this + 32) = v13;
LABEL_82:
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            v34 = _mm_load_si128((const __m128i *)&_xmm);
            v37 = 7LL;
            v36 = 0LL;
            LOWORD(v35[0]) = 0;
            si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v34, 4)), _mm_cvtsi128_si32(v34));
            si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
            std::wstring::assign(v33, v35);
            std::wstring::_Tidy(v35, 1, 0LL);
            p_si128 = (unsigned __int64)&si128;
            SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
              (__int64)&g_CHSPinyinIMELogicSingleton,
              (_DWORD **)&p_si128);
            *((_BYTE *)this + 132) = _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableOpenEmoticonSymbolView", v27) < 0
                                  || v27[0];
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            v34 = _mm_load_si128((const __m128i *)&_xmm);
            v37 = 7LL;
            v36 = 0LL;
            LOWORD(v35[0]) = 0;
            si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v34, 4)), _mm_cvtsi128_si32(v34));
            si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
            std::wstring::assign(v33, v35);
            std::wstring::_Tidy(v35, 1, 0LL);
            p_si128 = (unsigned __int64)&si128;
            SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
              (__int64)&g_CHSPinyinIMELogicSingleton,
              (_DWORD **)&p_si128);
            v15 = _GetDWORDValueInHKEY(v5, (const WCHAR *)L"OpenEmoticonSymbolViewKey", &v28);
            if ( v15 < 0 )
              goto LABEL_97;
            v16 = v28;
            v17 = v28 - 65;
            if ( v28 - 65 <= 1 )
              goto LABEL_93;
            v17 = v28 - 68;
            if ( v28 - 68 <= 0x11 )
            {
              v16 = v28 - 66;
LABEL_91:
              v28 = v16;
              goto LABEL_95;
            }
            if ( v28 == 87 )
            {
              v16 = 20;
              goto LABEL_91;
            }
            if ( v28 - 89 > 1 )
            {
              v15 = -2147418113;
            }
            else
            {
LABEL_93:
              v16 = v17;
              v28 = v17;
            }
LABEL_95:
            if ( v15 >= 0 )
            {
              *((_DWORD *)this + 34) = v16;
              goto LABEL_98;
            }
LABEL_97:
            *((_DWORD *)this + 34) = 1;
LABEL_98:
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            if ( *((_BYTE *)this + 132) && *((_BYTE *)this + 124) && *((_DWORD *)this + 32) == *((_DWORD *)this + 34) )
            {
              v18 = 0LL;
              if ( (_DWORD)uCHSPinyinIME_HotKeys_Alphabet )
              {
                do
                  ++v18;
                while ( *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v18) );
              }
              CCHSPinyinIMEData::SetOpenEmoticonSymbolViewKey(this, v18);
            }
            CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
            v34 = _mm_load_si128((const __m128i *)&_xmm);
            v37 = 7LL;
            v36 = 0LL;
            LOWORD(v35[0]) = 0;
            si128.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v34, 4)), _mm_cvtsi128_si32(v34));
            si128.m128i_i32[2] = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
            std::wstring::assign(v33, v35);
            std::wstring::_Tidy(v35, 1, 0LL);
            p_si128 = (unsigned __int64)&si128;
            SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
              (__int64)&g_CHSPinyinIMELogicSingleton,
              (_DWORD **)&p_si128);
            if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"Output CharSet", &v28) >= 0 )
            {
              if ( v28 )
              {
                if ( v28 == 1 )
                  *((_DWORD *)this + 35) = 1;
              }
              else
              {
                *((_DWORD *)this + 35) = 0;
              }
            }
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Dynamic Candidate Ranking", v27) >= 0 )
              *((_BYTE *)this + 144) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable self-learning", v27) >= 0 )
              *((_BYTE *)this + 145) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableSmartSelfLearning", v27) >= 0 )
              *((_BYTE *)this + 146) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Dynamic Candidate Ranking Backup", v27) >= 0 )
              *((_BYTE *)this + 160) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable self-learning Backup", v27) >= 0 )
              *((_BYTE *)this + 159) = v27[0];
            *((_BYTE *)this + 158) = 1;
            if ( (int)_GetBoolValueInSubKey(
                        L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                        (const WCHAR *)L"Enable Cloud Candidate",
                        v27) >= 0 )
            {
              *((_BYTE *)this + 148) = 1;
              *((_BYTE *)this + 149) = v27[0];
            }
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable EUDP", v27) >= 0 )
              *((_BYTE *)this + 161) = v27[0];
            BoolValueInHKEY = _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Cloud Candidate", v27);
            v20 = 1;
            if ( BoolValueInHKEY >= 0 )
              v20 = v27[0];
            *((_BYTE *)this + 147) = v20;
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableHap", v27) >= 0 )
              *((_BYTE *)this + 150) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Hot And Popular Word Search", v27) >= 0 )
              *((_BYTE *)this + 151) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable Pinyin Intelligent Punctuation Adjustment", v27) >= 0 )
              *((_BYTE *)this + 152) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"Enable NumPad Input", v27) >= 0 )
              *((_BYTE *)this + 153) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnablePeopleName", v27) >= 0 )
              *((_BYTE *)this + 154) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnablePeopleNameTip", v27) >= 0 )
              *((_BYTE *)this + 155) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableUMode", v27) >= 0 )
              *((_BYTE *)this + 156) = v27[0];
            if ( _GetBoolValueInHKEY(v5, (const WCHAR *)L"EnableVMode", v27) >= 0 )
              *((_BYTE *)this + 157) = v27[0];
            if ( _GetDWORDValueInHKEY(v5, (const WCHAR *)L"DoublePinyinScheme", &v28) >= 0 )
            {
              if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(v28) )
              {
                *((_DWORD *)this + 100) = v21;
              }
              else if ( _SetDWORDValueInSubKey(
                          L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
                          L"DoublePinyinScheme",
                          0) >= 0 )
              {
                *((_DWORD *)this + 100) = 0;
              }
            }
            v22 = (void **)((char *)this + 408);
            v23 = 20LL;
            do
            {
              std::wstring::assign(v22, (void *)&PreviousValue);
              v22 += 4;
              --v23;
            }
            while ( v23 );
            std::wstring::assign((void **)this + 51, L"Microsoft double pinyin*0*o*iuvljhkzfgrwmdcxn;sqsbwyrdtvpoyv");
            std::wstring::assign((void **)this + 55, L"Intelligent ABC*0*o*evaljhkqfgrdwtzxcysrsbdcptmmnovm");
            std::wstring::assign((void **)this + 59, L"Sogou double pinyin*0*o*iuvljhkzfgrwmdcxn;sqsbwyrdtvpoyt");
            std::wstring::assign((void **)this + 63, L"Natural code*2*^*iuvljhkzfg^wmdcxnysqsbwyrdtvpovt");
            v24 = (void **)((char *)this + 728);
            for ( i = 10LL; i <= 19; ++i )
            {
              if ( (int)_GetStringValueInHKEY(v5, (LPCWSTR)off_180255120[i], v24) < 0 )
                std::wstring::assign(v24, (void *)&PreviousValue);
              v24 += 4;
            }
            v3 = 0;
            std::wstring::_Tidy(v33, 1, 0LL);
            goto LABEL_153;
          }
LABEL_81:
          *((_DWORD *)this + 32) = 4;
          goto LABEL_82;
        }
        goto LABEL_59;
      }
      if ( v28 == 2 )
      {
        *((_DWORD *)this + 30) = 2;
        if ( (*((_BYTE *)this + 116) & 0xF) != 0 )
        {
LABEL_61:
          v9 = (*((_DWORD *)this + 29) & 0xF00) == 0;
          goto LABEL_62;
        }
LABEL_59:
        CCHSPinyinIMEData::SetNewCharacterBasedOnPhraseKey((__int64)this, 0);
        goto LABEL_61;
      }
    }
    *((_DWORD *)this + 30) = 0;
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE81,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
    (const char *)(unsigned int)SubKeyForAppContainer);
LABEL_154:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hkey);
  return v3;
}
