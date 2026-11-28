/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014BB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@PEBG@Z @ 0x180104514 (-SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeTy.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDeleteSetting *this,
        HWND a2)
{
  int v2; // ebx
  _DWORD *v4[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h] BYREF
  void *v6[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4[1] = (_DWORD *)-2LL;
  v2 = CCHSPinyinIMEData::SetDoublePinyinSchemeRegistryScheme(
         *((_QWORD *)this + 31),
         *(_DWORD *)(*((_QWORD *)this + 31) + 392LL),
         (unsigned __int16 *)&pszDefault);
  if ( v2 >= 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v6[3] = (void *)7;
    v6[2] = 0LL;
    LOWORD(v6[0]) = 0;
    v4[0] = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v4);
    std::wstring::_Tidy(v6, 1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x219B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
}
