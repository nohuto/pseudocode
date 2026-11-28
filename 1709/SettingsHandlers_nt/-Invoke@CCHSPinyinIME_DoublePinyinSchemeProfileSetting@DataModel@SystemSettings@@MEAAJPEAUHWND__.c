/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180108F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x18013E7CC (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *this,
        HWND a2)
{
  unsigned int v3; // ecx
  __int64 v4; // rax
  bool v5; // zf
  int v6; // ecx
  __int64 v7; // rax
  _DWORD *v9[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i v10; // [rsp+38h] [rbp-19h] BYREF
  void *v11[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h] BYREF
  void *v13[4]; // [rsp+78h] [rbp+27h] BYREF

  v9[1] = (_DWORD *)-2LL;
  if ( *((_QWORD *)this + 28) )
    std::wstring::assign((void **)(*((_QWORD *)this + 37) + 296LL), *((void **)this + 28));
  *(_QWORD *)(*((_QWORD *)this + 37) + 328LL) = 0LL;
  v3 = *((_DWORD *)this + 62);
  v4 = *((_QWORD *)this + 37);
  if ( v3 > 2 )
    *(_DWORD *)(v4 + 336) = 0;
  else
    *(_DWORD *)(v4 + 336) = v3;
  *(_WORD *)(*((_QWORD *)this + 37) + 340LL) = *((_WORD *)this + 126);
  *(_QWORD *)(*((_QWORD *)this + 37) + 344LL) = 0LL;
  *(_QWORD *)(*((_QWORD *)this + 37) + 352LL) = 0LL;
  if ( *((_QWORD *)this + 32) )
    std::wstring::assign((void **)(*((_QWORD *)this + 37) + 360LL), *((void **)this + 32));
  v5 = (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(*((unsigned int *)this + 70)) == 0;
  v7 = *((_QWORD *)this + 37);
  if ( v5 )
    *(_DWORD *)(v7 + 392) = 0;
  else
    *(_DWORD *)(v7 + 392) = v6;
  *(_BYTE *)(*((_QWORD *)this + 37) + 396LL) = *((_BYTE *)this + 284);
  *(_BYTE *)(*((_QWORD *)this + 37) + 397LL) = *((_BYTE *)this + 285);
  *(_BYTE *)(*((_QWORD *)this + 37) + 398LL) = *((_BYTE *)this + 286);
  *(_BYTE *)(*((_QWORD *)this + 37) + 291LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 37) + 292LL) = 1;
  *(_BYTE *)(*((_QWORD *)this + 37) + 293LL) = *(_DWORD *)(*((_QWORD *)this + 37) + 336LL) == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v13[3] = (void *)7;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  v10 = _mm_load_si128((const __m128i *)&_xmm);
  v11[3] = (void *)7;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  v9[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v9);
  v9[0] = &v10;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v9);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
  return 0LL;
}
