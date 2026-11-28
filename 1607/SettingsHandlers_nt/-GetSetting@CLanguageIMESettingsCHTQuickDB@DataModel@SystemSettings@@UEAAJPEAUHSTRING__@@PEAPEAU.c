/*
 * XREFs of ?GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180161690
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180157480 (-CreateInstance@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@.c)
 *     ?CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180157658 (-CreateInstance@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@2.c)
 *     ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157830 (-CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUI.c)
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801578DC (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180157988 (-CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180157A34 (-CreateInstance@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v11; // edi
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rcx
  int v14; // eax
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rcx
  const unsigned __int16 *v17; // r8
  const struct SystemSettings::DataModel::ListOptions *v18; // rdx
  const unsigned __int16 *v19; // rcx
  const unsigned __int16 *v20; // r8
  const struct SystemSettings::DataModel::ListOptions *v21; // rdx
  const unsigned __int16 *v22; // rcx
  const unsigned __int16 *v23; // r8
  const struct SystemSettings::DataModel::ListOptions *v24; // rdx
  const unsigned __int16 *v25; // rcx
  const unsigned __int16 *v26; // rcx
  struct SystemSettings::DataModel::ISettingItem *v27; // rax
  unsigned int v28; // edx
  __int64 v29; // r14
  __int64 v31; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v33; // [rsp+38h] [rbp-18h]
  int *v34; // [rsp+40h] [rbp-10h]
  DWORD v35; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v36; // [rsp+98h] [rbp+48h] BYREF

  v33 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v35 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v35 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v34 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Cu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = -2147024809;
  v36 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A2D70, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v14 = SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::CreateInstance(v13, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A2CF0, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v14 = SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::CreateInstance(v16, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A3210, v15) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v14 = SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::CreateInstance(v19, v18, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A3470, v17) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v14 = SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::CreateInstance(v22, v21, &v36);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A3090, v20) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v14 = SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::CreateInstance(v25, v24, &v36);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A3280, v23) )
      goto LABEL_25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v14 = SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled::CreateInstance(v26, &v36);
  }
  v11 = v14;
  if ( v14 >= 0 )
  {
    v27 = v36;
    v36 = 0LL;
    *a3 = v27;
  }
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *Value;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Du,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v29],
      this,
      v31);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v35);
  return v11;
}
