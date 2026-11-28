/*
 * XREFs of ?Invoke@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014BF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyinIME_DoublePinyinSchemeType@@@Z @ 0x1801672AC (-IsDoublePinyinSchemeTypeValid@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SA_NW4CHSPinyi.c)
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
  __int64 v8; // rax
  _DWORD *v10[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i v11; // [rsp+38h] [rbp-19h] BYREF
  void *v12[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h] BYREF
  void *v14[4]; // [rsp+78h] [rbp+27h] BYREF

  v10[1] = (_DWORD *)-2LL;
  if ( *((_QWORD *)this + 26) )
    std::wstring::assign((void **)(*((_QWORD *)this + 35) + 296LL), *((void **)this + 26));
  *(_QWORD *)(*((_QWORD *)this + 35) + 328LL) = 0LL;
  v3 = *((_DWORD *)this + 58);
  v4 = *((_QWORD *)this + 35);
  if ( v3 > 2 )
    *(_DWORD *)(v4 + 336) = 0;
  else
    *(_DWORD *)(v4 + 336) = v3;
  *(_WORD *)(*((_QWORD *)this + 35) + 340LL) = *((_WORD *)this + 118);
  *(_QWORD *)(*((_QWORD *)this + 35) + 344LL) = 0LL;
  *(_QWORD *)(*((_QWORD *)this + 35) + 352LL) = 0LL;
  if ( *((_QWORD *)this + 30) )
    std::wstring::assign((void **)(*((_QWORD *)this + 35) + 360LL), *((void **)this + 30));
  v5 = (unsigned __int8)SystemSettings::DataModel::DoublePinyinSchemeHelper::IsDoublePinyinSchemeTypeValid(
                          *((unsigned int *)this + 66),
                          a2) == 0;
  v7 = *((_QWORD *)this + 35);
  if ( v5 )
    *(_DWORD *)(v7 + 392) = 0;
  else
    *(_DWORD *)(v7 + 392) = v6;
  *(_BYTE *)(*((_QWORD *)this + 35) + 396LL) = *((_BYTE *)this + 268);
  *(_BYTE *)(*((_QWORD *)this + 35) + 397LL) = *((_BYTE *)this + 269);
  *(_BYTE *)(*((_QWORD *)this + 35) + 398LL) = *((_BYTE *)this + 270);
  *(_BYTE *)(*((_QWORD *)this + 35) + 291LL) = 0;
  *(_BYTE *)(*((_QWORD *)this + 35) + 292LL) = 1;
  v8 = *((_QWORD *)this + 35);
  if ( *(_DWORD *)(v8 + 336) )
    *(_BYTE *)(v8 + 293) = 0;
  else
    *(_BYTE *)(v8 + 293) = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v14[3] = (void *)7;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  v11 = _mm_load_si128((const __m128i *)&_xmm);
  v12[3] = (void *)7;
  v12[2] = 0LL;
  LOWORD(v12[0]) = 0;
  v10[0] = &si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v10);
  v10[0] = &v11;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    v10);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(v14, 1, 0LL);
  return 0LL;
}
