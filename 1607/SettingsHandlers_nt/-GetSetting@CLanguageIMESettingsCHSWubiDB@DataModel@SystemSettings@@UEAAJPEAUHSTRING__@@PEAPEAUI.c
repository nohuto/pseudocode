/*
 * XREFs of ?GetSetting@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180160D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?CreateInstance@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1801552D0 (-CreateInstance@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@SAJPEBGPEBU.c)
 *     ?CreateInstance@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801554A8 (-CreateInstance@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 *     ?CreateInstance@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180155668 (-CreateInstance@CCHSWubiIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOpt.c)
 *     ?CreateInstance@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180155840 (-CreateInstance@CCHSWubiIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAP.c)
 *     ?CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180155A18 (-CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23.c)
 *     ?CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155BF0 (-CreateInstance@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEB.c)
 *     ?CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155C9C (-CreateInstance@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAU.c)
 *     ?CreateInstance@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155D48 (-CreateInstance@CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingI.c)
 *     ?CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155DF4 (-CreateInstance@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155EA0 (-CreateInstance@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@SAJPEBGP.c)
 *     ?CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155F4C (-CreateInstance@CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180155FF8 (-CreateInstance@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801560A4 (-CreateInstance@CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@.c)
 *     ?CreateInstance@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180156150 (-CreateInstance@CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // rcx
  int v14; // eax
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // rcx
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // rcx
  const unsigned __int16 *v21; // r8
  const struct SystemSettings::DataModel::ListOptions *v22; // rdx
  const unsigned __int16 *v23; // rcx
  const unsigned __int16 *v24; // r8
  const struct SystemSettings::DataModel::ListOptions *v25; // rdx
  const unsigned __int16 *v26; // rcx
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // r8
  const struct SystemSettings::DataModel::ListOptions *v30; // rdx
  const unsigned __int16 *v31; // rcx
  const unsigned __int16 *v32; // r8
  const struct SystemSettings::DataModel::ListOptions *v33; // rdx
  const unsigned __int16 *v34; // rcx
  const unsigned __int16 *v35; // r8
  const struct SystemSettings::DataModel::ListOptions *v36; // rdx
  const unsigned __int16 *v37; // rcx
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // rcx
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // rcx
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // rcx
  const unsigned __int16 *v44; // rcx
  struct SystemSettings::DataModel::ISettingItem *v45; // rax
  unsigned int v46; // edx
  __int64 v47; // r14
  __int64 v49; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v51; // [rsp+38h] [rbp-18h]
  int *v52; // [rsp+40h] [rbp-10h]
  DWORD v53; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v54; // [rsp+98h] [rbp+48h] BYREF

  v51 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v53 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v53 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v52 = Value;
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
      0x1Au,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = -2147024809;
  v54 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A1760, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::CreateInstance(v13, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A16E0, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::CreateInstance(v16, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A1A60, v15) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::CreateInstance(v18, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A19E0, v17) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::CreateInstance(v20, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039DD70, v19) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::CreateInstance(v23, v22, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039DA10, v21) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_DefaultMode::CreateInstance(v26, v25, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A1970, v24) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled::CreateInstance(v28, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A1900, v27) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder::CreateInstance(v31, v30, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0F90, v29) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::CreateInstance(v34, v33, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A1350, v32) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontSize::CreateInstance(v37, v36, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A14E0, v35) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::CreateInstance(v39, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A1880, v38) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::CreateInstance(v41, &v54);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A17F0, v40) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::CreateInstance(v43, &v54);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039E1F0, v42) )
      goto LABEL_41;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    v14 = SystemSettings::DataModel::CCHSWubiIME_LanguageBar::CreateInstance(v44, &v54);
  }
  v11 = v14;
  if ( v14 >= 0 )
  {
    v45 = v54;
    v54 = 0LL;
    *a3 = v45;
  }
LABEL_41:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v46 = 5 * *Value;
    if ( v46 > 0x1E1 )
      v47 = 0LL;
    else
      v47 = 479LL - v46;
    LODWORD(v49) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v47],
      this,
      v49);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v53);
  return v11;
}
