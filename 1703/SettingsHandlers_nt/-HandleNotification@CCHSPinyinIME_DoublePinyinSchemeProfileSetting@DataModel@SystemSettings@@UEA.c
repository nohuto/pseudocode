/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180149F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5[3]; // [rsp+28h] [rbp-29h] BYREF
  __m128i v6; // [rsp+40h] [rbp-11h] BYREF
  void *v7[4]; // [rsp+50h] [rbp-1h] BYREF
  __m128i si128; // [rsp+70h] [rbp+1Fh] BYREF
  void *v9[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v5[1] = (_DWORD *)-2LL;
  v5[2] = (_DWORD *)a2;
  if ( *(_DWORD *)a2 == 31 && *(_DWORD *)(a1 + 296) == *(_DWORD *)(a2 + 8) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 312) + 336LL) = *(_DWORD *)(a1 + 264);
    *(_WORD *)(*(_QWORD *)(a1 + 312) + 340LL) = *(_WORD *)(a1 + 268);
    std::wstring::assign((void **)(*(_QWORD *)(a1 + 312) + 360LL), *(void **)(a1 + 272));
    v4 = *(_QWORD *)(a1 + 312);
    if ( *(_DWORD *)(v4 + 336) )
      *(_BYTE *)(v4 + 293) = 0;
    else
      *(_BYTE *)(v4 + 293) = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v9[3] = (void *)7;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    v6 = _mm_load_si128((const __m128i *)&_xmm);
    v7[3] = (void *)7;
    v7[2] = 0LL;
    LOWORD(v7[0]) = 0;
    v5[0] = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v5);
    v5[0] = &v6;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      v5);
    std::wstring::_Tidy(v7, 1, 0LL);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  std::wstring::_Tidy((void **)(a2 + 16), 1, 0LL);
}
