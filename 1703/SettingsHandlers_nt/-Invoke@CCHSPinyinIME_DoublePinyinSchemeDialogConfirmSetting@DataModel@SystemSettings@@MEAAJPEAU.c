/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeType@@PEBG@Z @ 0x180104514 (-SetDoublePinyinSchemeRegistryScheme@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DoublePinyinSchemeTy.c)
 *     ?GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEBGW4DoublePinyinLeadKeyMode@TaihangCore@@G0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180167144 (-GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEB.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting *this,
        HWND a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rcx
  int v5; // edx
  int v6; // r8d
  _QWORD *v7; // r9
  int RegistrySchemeFromSerializedScheme; // edi
  unsigned __int16 *v9; // r8
  _DWORD *v11[2]; // [rsp+38h] [rbp-19h] BYREF
  void *v12[3]; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp+Fh]
  __m128i si128; // [rsp+68h] [rbp+17h] BYREF
  void *v15[4]; // [rsp+78h] [rbp+27h] BYREF

  v11[1] = (_DWORD *)-2LL;
  v3 = *((_QWORD *)this + 31);
  v4 = (_QWORD *)(v3 + 296);
  if ( *(_QWORD *)(v3 + 320) >= 8uLL )
    v4 = (_QWORD *)*v4;
  v5 = *(_DWORD *)(v3 + 336);
  v6 = *(unsigned __int16 *)(v3 + 340);
  v7 = (_QWORD *)(v3 + 360);
  if ( *(_QWORD *)(v3 + 384) >= 8uLL )
    v7 = (_QWORD *)*v7;
  v13 = 7LL;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  RegistrySchemeFromSerializedScheme = SystemSettings::DataModel::DoublePinyinSchemeHelper::GetRegistrySchemeFromSerializedScheme(
                                         (_DWORD)v4,
                                         v5,
                                         v6,
                                         (_DWORD)v7,
                                         (__int64)v12);
  if ( RegistrySchemeFromSerializedScheme >= 0 )
  {
    v9 = (unsigned __int16 *)v12;
    if ( v13 >= 8 )
      v9 = (unsigned __int16 *)v12[0];
    RegistrySchemeFromSerializedScheme = CCHSPinyinIMEData::SetDoublePinyinSchemeRegistryScheme(
                                           *((_QWORD *)this + 31),
                                           *(_DWORD *)(*((_QWORD *)this + 31) + 392LL),
                                           v9);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v15[3] = (void *)7;
  v15[2] = 0LL;
  LOWORD(v15[0]) = 0;
  v11[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v11);
  std::wstring::_Tidy(v15, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  return (unsigned int)RegistrySchemeFromSerializedScheme;
}
