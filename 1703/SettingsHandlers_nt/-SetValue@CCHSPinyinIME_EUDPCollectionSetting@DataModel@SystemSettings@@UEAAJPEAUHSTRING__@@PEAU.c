/*
 * XREFs of ?SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?IsEUDPAbbrevLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180102E54 (-IsEUDPAbbrevLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::SetValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  char IsEUDPAbbrevLegal; // al
  char v15; // al
  __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i si128; // [rsp+38h] [rbp-38h] BYREF
  void *v21[4]; // [rsp+48h] [rbp-28h] BYREF

  string[1] = (HSTRING)-2LL;
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v18);
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FA78, v7) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 152LL))(v18, string);
      *(_QWORD *)(*((_QWORD *)this + 32) + 192LL) = WindowsGetStringRawBuffer(string[0], 0LL);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FAA0, v8) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 152LL))(v18, string);
      *(_QWORD *)(*((_QWORD *)this + 32) + 200LL) = WindowsGetStringRawBuffer(string[0], 0LL);
    }
  }
  v9 = *((_QWORD *)this + 32);
  v10 = *(_QWORD *)(v9 + 192);
  if ( !v10 )
    goto LABEL_14;
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(v10 + 2 * v12) );
  if ( !v12 )
    goto LABEL_14;
  v13 = *(_QWORD *)(v9 + 200);
  if ( !v13 )
    goto LABEL_14;
  do
    ++v11;
  while ( *(_WORD *)(v13 + 2 * v11) );
  if ( v11 )
    IsEUDPAbbrevLegal = CCHSPinyinIMEData::IsEUDPAbbrevLegal(*((CCHSPinyinIMEData **)this + 32));
  else
LABEL_14:
    IsEUDPAbbrevLegal = 0;
  *(_BYTE *)(v9 + 158) = IsEUDPAbbrevLegal;
  v15 = CCHSPinyinIMEData::IsEUDPAbbrevLegal(*((CCHSPinyinIMEData **)this + 32));
  *(_BYTE *)(v16 + 159) = v15 == 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v21[3] = (void *)7;
  v21[2] = 0LL;
  LOWORD(v21[0]) = 0;
  string[0] = (HSTRING)&si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    (_DWORD **)string);
  std::wstring::_Tidy(v21, 1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v6;
}
