/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x1801163D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *this,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // rbx
  __m128i *p_si128; // [rsp+28h] [rbp-29h] BYREF
  _DWORD *v10[2]; // [rsp+30h] [rbp-21h] BYREF
  __m128i v11; // [rsp+40h] [rbp-11h] BYREF
  void *v12[4]; // [rsp+50h] [rbp-1h] BYREF
  __m128i si128; // [rsp+70h] [rbp+1Fh] BYREF
  void *v14[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v10[1] = (_DWORD *)-2LL;
  *(_QWORD *)(*((_QWORD *)this + 38) + 352LL) = a2;
  v2 = *((_QWORD *)this + 38);
  v3 = *(_QWORD *)(v2 + 344);
  v4 = *(_QWORD *)(v2 + 352);
  if ( (unsigned __int64)(v3 - 1) <= 0x1F && (unsigned __int64)(v4 - 1) <= 0x1A )
  {
    _mm_lfence();
    v5 = v3 - 1;
    v6 = *((_QWORD *)this + 38);
    if ( *(_QWORD *)(v6 + 376) > v5 )
    {
      v7 = (_QWORD *)(v6 + 360);
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      *((_WORD *)v7 + v5) = towlower(*off_180288E90[v4]);
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v14[3] = (void *)7;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
    v11 = _mm_load_si128((const __m128i *)&_xmm);
    v12[3] = (void *)7;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
    p_si128 = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      (_DWORD **)&p_si128);
    v10[0] = &v11;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v10);
    std::wstring::_Tidy(v12, 1, 0LL);
    std::wstring::_Tidy(v14, 1, 0LL);
  }
  return 0LL;
}
