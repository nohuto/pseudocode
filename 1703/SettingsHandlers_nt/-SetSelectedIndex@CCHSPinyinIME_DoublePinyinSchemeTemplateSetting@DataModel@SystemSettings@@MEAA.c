/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting *this,
        __int64 a2)
{
  _DWORD *v3[2]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v4[4]; // [rsp+30h] [rbp-48h] BYREF
  void *v5[4]; // [rsp+40h] [rbp-38h] BYREF

  v3[1] = (_DWORD *)-2LL;
  *(_QWORD *)(*((_QWORD *)this + 36) + 328LL) = a2;
  if ( a2 )
  {
    *(_QWORD *)(*((_QWORD *)this + 36) + 344LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)this + 36) + 352LL) = 0LL;
    v5[3] = (void *)7;
    v5[2] = 0LL;
    LOWORD(v5[0]) = 0;
    v4[0] = 31;
    v4[2] = *((_DWORD *)this + a2 + 473);
    v3[0] = v4;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v3);
    std::wstring::_Tidy(v5, 1, 0LL);
  }
  return 0LL;
}
