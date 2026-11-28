/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013C070
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801407D0 (-DoGetValueAsyncWork@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x1801044C0 (-SetDoublePinyinSchemeDefaultType@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180166E74 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x1801672AC (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        __int64 a2)
{
  __int64 v3; // r14
  char v4; // si
  unsigned __int64 i; // rbx
  _QWORD *v6; // r8
  int v7; // ebx
  _DWORD *v9[2]; // [rsp+28h] [rbp-39h] BYREF
  __m128i si128; // [rsp+38h] [rbp-29h] BYREF
  void *v11[2]; // [rsp+48h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp-9h]
  void *v13[5]; // [rsp+60h] [rbp-1h] BYREF

  v9[1] = (_DWORD *)-2LL;
  *((_DWORD *)this + 246) = 0;
  v3 = *(int *)(*((_QWORD *)this + 32) + 400LL);
  v4 = 0;
  for ( i = 0LL; i < 0x14; ++i )
  {
    if ( (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(
                            (unsigned int)i,
                            a2)
      && (_DWORD)i != 2 )
    {
      v6 = (_QWORD *)(32LL * (unsigned int)i + *((_QWORD *)this + 32) + 408LL);
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      v11[1] = (void *)7;
      v11[0] = 0LL;
      si128.m128i_i16[0] = 0;
      v12 = 0LL;
      v13[3] = (void *)7;
      v13[2] = 0LL;
      LOWORD(v13[0]) = 0;
      v13[4] = 0LL;
      if ( (int)SystemSettings::DataModel::DoublePinyinSchemeHelper::GetNotificationItemFromRegistryScheme(
                  (unsigned int)v3,
                  (unsigned int)i,
                  v6,
                  &si128) >= 0 )
      {
        if ( i == v3 )
          v4 = 1;
        (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *, __m128i *))(*(_QWORD *)this + 296LL))(
          this,
          &si128);
      }
      std::wstring::_Tidy(v13, 1, 0LL);
      std::wstring::_Tidy((void **)&si128, 1, 0LL);
    }
  }
  if ( v4 )
  {
    return 0;
  }
  else
  {
    v7 = CCHSPinyinIMEData::SetDoublePinyinSchemeDefaultType(*((_QWORD *)this + 32), 0);
    if ( v7 >= 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v13[0] = (void *)7;
      v12 = 0LL;
      LOWORD(v11[0]) = 0;
      v9[0] = &si128;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v9);
      std::wstring::_Tidy(v11, 1, 0LL);
    }
  }
  return (unsigned int)v7;
}
