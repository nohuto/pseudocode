/*
 * XREFs of ?SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z @ 0x18013151C
 * Callers:
 *     ?SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180116940 (-SetSelectedIndex@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::SetPinyinStyle(__int64 a1, int a2)
{
  int v4; // ebx
  bool v5; // r8
  _DWORD *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-38h] BYREF

  v7[1] = (_DWORD *)-2LL;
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
      *(_DWORD *)(a1 + 72) = a2;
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
  }
  return (unsigned int)v4;
}
