/*
 * XREFs of ?SetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016AF20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?IsEUDPAbbrevLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180114CA4 (-IsEUDPAbbrevLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?SetEUDPAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180117B04 (-SetEUDPAbbrevItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPIsAbbrevErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180118358 (-SetEUDPIsAbbrevErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPIsAddPrimaryButtonEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801184B0 (-SetEUDPIsAddPrimaryButtonEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118CC0 (-SetEUDPPhraseItem@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::SetValue(
        CCHSPinyinIMEData **this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rdi
  PCWSTR StringRawBuffer; // rax
  int v10; // edi
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rax
  CCHSPinyinIMEData *v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  char IsEUDPAbbrevLegal; // al
  char v21; // al
  CCHSPinyinIMEData *v22; // r10
  unsigned int v23; // ecx
  __int64 v24; // rsi
  __int64 v26; // [rsp+28h] [rbp-58h]
  __int64 v27; // [rsp+30h] [rbp-50h] BYREF
  __int64 v28; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h]
  int *v32; // [rsp+58h] [rbp-28h]
  int v33; // [rsp+60h] [rbp-20h] BYREF
  __int64 v34; // [rsp+64h] [rbp-1Ch]

  v31 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v27) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v27) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xF4u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v8],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v10 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v28);
  if ( v10 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F5C0, v11) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 152LL))(v28, &string);
      v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      CCHSPinyinIMEData::SetEUDPAbbrevItem(this[32], v13);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F598, v12) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 152LL))(v28, &string);
      v14 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      CCHSPinyinIMEData::SetEUDPPhraseItem(this[32], v14);
    }
  }
  v15 = this[32];
  v16 = *((_QWORD *)v15 + 17);
  if ( !v16 )
    goto LABEL_24;
  v17 = -1LL;
  v18 = -1LL;
  do
    ++v18;
  while ( *(_WORD *)(v16 + 2 * v18) );
  if ( !v18 )
    goto LABEL_24;
  v19 = *((_QWORD *)v15 + 18);
  if ( !v19 )
    goto LABEL_24;
  do
    ++v17;
  while ( *(_WORD *)(v19 + 2 * v17) );
  if ( v17 )
    IsEUDPAbbrevLegal = CCHSPinyinIMEData::IsEUDPAbbrevLegal(this[32]);
  else
LABEL_24:
    IsEUDPAbbrevLegal = 0;
  CCHSPinyinIMEData::SetEUDPIsAddPrimaryButtonEnabled(v15, IsEUDPAbbrevLegal);
  v21 = CCHSPinyinIMEData::IsEUDPAbbrevLegal(this[32]);
  CCHSPinyinIMEData::SetEUDPIsAbbrevErrorTextBlockVisible(v22, v21 == 0);
  v33 = 15;
  v34 = 0LL;
  string = (HSTRING)&v33;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    (__int64 **)&string);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v23 = 5 * *Value;
    if ( v23 > 0x1E1 )
      v24 = 0LL;
    else
      v24 = 479LL - v23;
    LODWORD(v26) = v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xF5u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v24],
      this,
      v26,
      v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v27);
  return (unsigned int)v10;
}
