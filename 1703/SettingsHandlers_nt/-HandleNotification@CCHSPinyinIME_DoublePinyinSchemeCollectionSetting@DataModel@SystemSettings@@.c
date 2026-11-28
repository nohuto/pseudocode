/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180149B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x18015D074 (-_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataMod.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        struct DoublePinyinSchemeSettingNotificationItem *a2)
{
  __int64 v4; // rax
  struct DoublePinyinSchemeSettingNotificationItem *v5; // rcx
  _DWORD *v6[2]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v7[4]; // [rsp+30h] [rbp-48h] BYREF
  void *v8[4]; // [rsp+40h] [rbp-38h] BYREF

  v6[1] = (_DWORD *)-2LL;
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::_AddDoublePinyinSchemeProfileToUIList(
    this,
    a2);
  if ( *((_BYTE *)a2 + 78) )
  {
    v4 = *((int *)this + 246);
    if ( (unsigned int)v4 < 0x14 )
    {
      v5 = (SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *)((char *)this + 32 * v4 + 264);
      if ( v5 != a2 )
        std::wstring::assign(v5, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      *((_DWORD *)this + (*((_DWORD *)this + 246))++ + 226) = *((_DWORD *)a2 + 18);
      v8[3] = (void *)7;
      v8[2] = 0LL;
      LOWORD(v8[0]) = 0;
      v7[0] = 30;
      v7[2] = *((_DWORD *)a2 + 18);
      if ( v8 != (void **)a2 )
        std::wstring::assign(v8, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v6[0] = v7;
      SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
        (__int64)&g_CHSPinyinIMELogicSingleton,
        v6);
      std::wstring::_Tidy(v8, 1, 0LL);
    }
  }
}
