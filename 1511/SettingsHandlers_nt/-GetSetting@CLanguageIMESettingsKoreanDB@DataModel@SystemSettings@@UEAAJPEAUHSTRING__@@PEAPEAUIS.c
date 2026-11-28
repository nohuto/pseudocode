/*
 * XREFs of ?GetSetting@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1801431E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInstance@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013EB30 (-CreateInstance@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 *     ?CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013ED14 (-CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013EDCC (-CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetti.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsKoreanDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // edi
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rcx
  int v14; // eax
  const unsigned __int16 *v15; // r8
  const struct SystemSettings::DataModel::ListOptions *v16; // rdx
  const unsigned __int16 *v17; // rcx
  const unsigned __int16 *v18; // rcx
  struct SystemSettings::DataModel::ISettingItem *v19; // rax
  unsigned int v20; // edx
  __int64 v21; // rsi
  __int64 v23; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h]
  int *v26; // [rsp+40h] [rbp-10h]
  DWORD v27; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v28; // [rsp+98h] [rbp+48h] BYREF

  v25 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = -2147024809;
  v28 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310CB0, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v14 = SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::CreateInstance(v13, &v28);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180311050, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v14 = SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::CreateInstance(v17, v16, &v28);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180311190, v15) )
      goto LABEL_19;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v14 = SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::CreateInstance(v18, &v28);
  }
  v11 = v14;
  if ( v14 >= 0 )
  {
    v19 = v28;
    v28 = 0LL;
    *a3 = v19;
  }
LABEL_19:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    LODWORD(v23) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v21],
      this,
      v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return v11;
}
