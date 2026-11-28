/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPEditSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPEditSetting *this,
        HWND a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _DWORD *v7[2]; // [rsp+20h] [rbp-59h] BYREF
  __m128i v8; // [rsp+30h] [rbp-49h] BYREF
  void *v9[4]; // [rsp+40h] [rbp-39h] BYREF
  __m128i v10; // [rsp+60h] [rbp-19h] BYREF
  void *v11[4]; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+90h] [rbp+17h] BYREF
  void *v13[4]; // [rsp+A0h] [rbp+27h] BYREF

  v7[1] = (_DWORD *)-2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v13[3] = (void *)7;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v10 = _mm_load_si128((const __m128i *)&_xmm);
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v8 = _mm_load_si128((const __m128i *)&_xmm);
  v9[3] = (void *)7;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  v3 = *((_QWORD *)this + 31);
  if ( *(_BYTE *)(v3 + 157) != 1 )
    *(_BYTE *)(v3 + 157) = 1;
  v4 = (_QWORD *)*((_QWORD *)this + 31);
  v5 = v4[31];
  v4[24] = v4[30];
  *(_QWORD *)(*((_QWORD *)this + 31) + 200LL) = v5;
  *(_DWORD *)(*((_QWORD *)this + 31) + 208LL) = *(_DWORD *)(*((_QWORD *)this + 31) + 256LL);
  *(_BYTE *)(*((_QWORD *)this + 31) + 158LL) = 1;
  *(_BYTE *)(*((_QWORD *)this + 31) + 159LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 31) + 184LL) = 1;
  v7[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v7);
  v7[0] = &v10;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v7);
  v7[0] = &v8;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v7);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  return 0LL;
}
