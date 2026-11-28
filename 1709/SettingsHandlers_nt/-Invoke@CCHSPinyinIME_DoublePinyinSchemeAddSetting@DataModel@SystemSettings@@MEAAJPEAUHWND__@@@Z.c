/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801088D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting *this,
        HWND a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _DWORD *v7[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i si128; // [rsp+38h] [rbp-19h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i v10; // [rsp+68h] [rbp+17h] BYREF
  void *v11[4]; // [rsp+78h] [rbp+27h] BYREF

  v7[1] = (_DWORD *)-2LL;
  v3 = 10LL;
  v4 = *((_QWORD *)this + 33);
  v5 = (_QWORD *)(v4 + 744);
  while ( *v5 )
  {
    ++v3;
    v5 += 4;
    if ( v3 > 0x13 )
    {
      LODWORD(v3) = -1;
      break;
    }
  }
  if ( (unsigned int)(v3 - 10) > 9 )
  {
    *(_BYTE *)(v4 + 291) = 1;
    *(_BYTE *)(*((_QWORD *)this + 33) + 292LL) = 0;
    *(_BYTE *)(*((_QWORD *)this + 33) + 293LL) = 0;
  }
  else
  {
    std::wstring::assign((void **)(v4 + 296), (void *)&PreviousValue);
    *(_QWORD *)(*((_QWORD *)this + 33) + 328LL) = 0LL;
    *(_DWORD *)(*((_QWORD *)this + 33) + 336LL) = 0;
    *(_WORD *)(*((_QWORD *)this + 33) + 340LL) = 111;
    *(_QWORD *)(*((_QWORD *)this + 33) + 344LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)this + 33) + 352LL) = 0LL;
    std::wstring::assign((void **)(*((_QWORD *)this + 33) + 360LL), L"                                ");
    *(_DWORD *)(*((_QWORD *)this + 33) + 392LL) = v3;
    *(_BYTE *)(*((_QWORD *)this + 33) + 291LL) = 0;
    *(_BYTE *)(*((_QWORD *)this + 33) + 292LL) = 1;
    *(_BYTE *)(*((_QWORD *)this + 33) + 293LL) = 1;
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
  *(_BYTE *)(*((_QWORD *)this + 33) + 294LL) = 1;
  v10 = _mm_load_si128((const __m128i *)&_xmm);
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v7[0] = &v10;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v7);
  std::wstring::_Tidy(v11, 1, 0LL);
  return 0LL;
}
