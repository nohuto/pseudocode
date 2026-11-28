/*
 * XREFs of ?Invoke@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014B710
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18010162C (-CreateInstance@CIMECommonLogic@@SAJPEAV-$CSingletonHelper@UIMENotification@@@DataModel@SystemSe.c)
 *     ?DeleteCHSHistory@@YAJXZ @ 0x1801017E8 (-DeleteCHSHistory@@YAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        HWND a2)
{
  __int64 *v2; // rdi
  int Instance; // ebx
  __int64 v4; // rax
  _DWORD *v6[2]; // [rsp+28h] [rbp-29h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-19h] BYREF
  __int64 v8; // [rsp+40h] [rbp-11h]
  void *v9[4]; // [rsp+48h] [rbp-9h] BYREF
  __m128i si128; // [rsp+68h] [rbp+17h]
  void *v11[4]; // [rsp+78h] [rbp+27h] BYREF

  v6[1] = (_DWORD *)-2LL;
  *((_BYTE *)this + 249) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803405F8);
  v2 = 0LL;
  Instance = 0;
  v4 = qword_180405FC8;
  if ( !qword_180405FC8 )
  {
    Instance = CIMECommonLogic::CreateInstance((__int64)&g_CHSPinyinIMELogicSingleton, &GUID_NULL, &qword_180405FC8);
    if ( Instance < 0 )
      goto LABEL_5;
    v4 = qword_180405FC8;
  }
  v2 = (__int64 *)v4;
LABEL_5:
  if ( Instance >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9[3] = (void *)7;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    Instance = DeleteCHSHistory();
    if ( Instance < 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v11[3] = (void *)7;
      v11[2] = 0LL;
      LOWORD(v11[0]) = 0;
      v7 = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(si128, 4)), _mm_cvtsi128_si32(si128));
      LODWORD(v8) = _mm_cvtsi128_si32(_mm_srli_si128(si128, 8));
      std::wstring::assign(v9, v11);
      std::wstring::_Tidy(v11, 1, 0LL);
    }
    v6[0] = &v7;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      *v2,
      v6);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  return (unsigned int)Instance;
}
