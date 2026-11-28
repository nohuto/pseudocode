/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180136400
 * Callers:
 *     ?GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180141ED0 (-GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ??$Make@VCCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011DD18 (--$Make@VCCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@@Details@WRL@.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180141840 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  int DataInstance; // ebx
  unsigned __int16 **v5; // r8
  unsigned int v6; // edx
  __int64 v7; // r8
  struct SystemSettings::DataModel::ISettingItem *v8; // rax
  __int64 v10; // [rsp+28h] [rbp-19h] BYREF
  unsigned __int16 *v11; // [rsp+30h] [rbp-11h] BYREF
  __int64 v12; // [rsp+38h] [rbp-9h]
  __int64 v13; // [rsp+40h] [rbp-1h]
  _DWORD *v14[2]; // [rsp+48h] [rbp+7h] BYREF
  __m128i si128; // [rsp+58h] [rbp+17h] BYREF
  void *v16[4]; // [rsp+68h] [rbp+27h] BYREF

  v14[1] = (_DWORD *)-2LL;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting>(&v10);
  v3 = v10;
  if ( v10 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(v10, v10 + 288);
    if ( DataInstance >= 0 )
    {
      *(_QWORD *)(v10 + 200) = &stru_180353130;
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      DataInstance = SystemSettings::DataModel::GetResourceStringById(
                       (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeTemplateCombo"
                                                     "BoxDefaultOption",
                       &v11,
                       v5);
      if ( DataInstance >= 0 )
      {
        DataInstance = StringCchCopyW((unsigned __int16 *)(v10 + 296), 0x26uLL, (size_t *)v11);
        if ( DataInstance >= 0 )
        {
          v6 = 0;
          v7 = 1976LL;
          do
          {
            *(_QWORD *)(v7 + v10) = v10 + 76LL * (int)v6++ + 296;
            v7 += 8LL;
          }
          while ( v6 < 0x15 );
          *(_QWORD *)(v10 + 2152) = v10 + 1976;
          *(_DWORD *)(v10 + 2144) = 1;
          *(_QWORD *)(v10 + 208) = v10 + 2144;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v16[3] = (void *)7;
          v16[2] = 0LL;
          LOWORD(v16[0]) = 0;
          v14[0] = &si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            v14);
          v8 = (struct SystemSettings::DataModel::ISettingItem *)v10;
          v10 = 0LL;
          *a2 = v8;
          std::wstring::_Tidy(v16, 1, 0LL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    v3 = v10;
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( v3 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)DataInstance;
}
