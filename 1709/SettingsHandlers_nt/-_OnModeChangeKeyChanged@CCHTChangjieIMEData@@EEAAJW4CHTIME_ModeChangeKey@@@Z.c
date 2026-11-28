/*
 * XREFs of ?_OnModeChangeKeyChanged@CCHTChangjieIMEData@@EEAAJW4CHTIME_ModeChangeKey@@@Z @ 0x180135370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHTChangjieIMEData::_OnModeChangeKeyChanged(__int64 a1, int a2)
{
  _DWORD *v3[2]; // [rsp+20h] [rbp-50h] BYREF
  __m128i si128; // [rsp+30h] [rbp-40h] BYREF
  void *v5[4]; // [rsp+40h] [rbp-30h] BYREF

  v3[1] = (_DWORD *)-2LL;
  v5[3] = (void *)7;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  if ( a2 == 3 )
    si128 = _mm_load_si128((const __m128i *)&_xmm);
  else
    si128 = _mm_load_si128((const __m128i *)&_xmm);
  v3[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHTChangjieIMELogicSingleton,
    v3);
  std::wstring::_Tidy(v5, 1, 0LL);
  return 0LL;
}
