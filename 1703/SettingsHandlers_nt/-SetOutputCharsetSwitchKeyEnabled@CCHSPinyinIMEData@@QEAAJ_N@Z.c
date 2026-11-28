/*
 * XREFs of ?SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105794
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C560 (-SetValue@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180105688 (-SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 *     ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x18010B3B0 (-_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCHSPinyinIMEData::SetOutputCharsetSwitchKeyEnabled(CCHSPinyinIMEData *this, char a2)
{
  int v4; // esi
  __int64 v5; // rax
  _DWORD *v7[2]; // [rsp+28h] [rbp-49h] BYREF
  __m128i si128; // [rsp+38h] [rbp-39h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-29h] BYREF
  __m128i v10; // [rsp+68h] [rbp-9h] BYREF
  void *v11[4]; // [rsp+78h] [rbp+7h] BYREF

  v7[1] = (_DWORD *)-2LL;
  v4 = 0;
  if ( a2 != *((_BYTE *)this + 116) )
  {
    v4 = _SetBoolValueInSubKey(
           L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
           L"EnableSimplifiedTraditionalOutputSwitch",
           a2);
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 116) = a2;
      if ( a2 && *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((int *)this + 30)) )
      {
        v5 = 0LL;
        if ( (_DWORD)uCHSPinyinIME_HotKeys_Alphabet )
        {
          do
            ++v5;
          while ( *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + v5) );
        }
        CCHSPinyinIMEData::SetOutputCharsetSwitchKey(this, v5);
      }
      else
      {
        CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(this);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v9[3] = (void *)7;
        v9[2] = 0LL;
        LOWORD(v9[0]) = 0;
        v7[0] = &si128;
        SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
          (__int64)&g_CHSPinyinIMELogicSingleton,
          v7);
        std::wstring::_Tidy(v9, 1, 0LL);
      }
      v10 = _mm_load_si128((const __m128i *)&_xmm);
      v11[3] = (void *)7;
      v11[2] = 0LL;
      LOWORD(v11[0]) = 0;
      v7[0] = &v10;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v7);
      std::wstring::_Tidy(v11, 1, 0LL);
    }
  }
  return (unsigned int)v4;
}
