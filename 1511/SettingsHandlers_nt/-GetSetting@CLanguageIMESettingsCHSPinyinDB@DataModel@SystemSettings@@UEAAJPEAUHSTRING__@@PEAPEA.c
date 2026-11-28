/*
 * XREFs of ?GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180142040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInstance@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B318 (-CreateInstance@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@P.c)
 *     ?CreateInstance@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B4FC (-CreateInstance@CCHSPinyinIME_DefaultMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 *     ?CreateInstance@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B6E0 (-CreateInstance@CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 *     ?CreateInstance@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013B8AC (-CreateInstance@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@.c)
 *     ?CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BA90 (-CreateInstance@CCHSPinyinIME_FuzzyPinyin@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@2.c)
 *     ?CreateInstance@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BB48 (-CreateInstance@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 *     ?CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BC00 (-CreateInstance@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BCB8 (-CreateInstance@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@SAJPEBG.c)
 *     ?CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BD70 (-CreateInstance@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@SAJPEBGPE.c)
 *     ?CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BE28 (-CreateInstance@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISet.c)
 *     ?CreateInstance@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013BEE0 (-CreateInstance@CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@.c)
 *     ?CreateInstance@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013C0C4 (-CreateInstance@CCHSPinyinIME_PinyinStyle@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PE.c)
 *     ?CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C2A8 (-CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::GetSetting(
        SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v11; // ebx
  const unsigned __int16 *v12; // r8
  const struct SystemSettings::DataModel::ListOptions *v13; // rdx
  const unsigned __int16 *v14; // rcx
  int v15; // eax
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // rcx
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // rcx
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // rcx
  const unsigned __int16 *v22; // r8
  const struct SystemSettings::DataModel::ListOptions *v23; // rdx
  const unsigned __int16 *v24; // rcx
  const unsigned __int16 *v25; // r8
  const struct SystemSettings::DataModel::ListOptions *v26; // rdx
  const unsigned __int16 *v27; // rcx
  const unsigned __int16 *v28; // r8
  const struct SystemSettings::DataModel::ListOptions *v29; // rdx
  const unsigned __int16 *v30; // rcx
  const unsigned __int16 *v31; // r8
  const struct SystemSettings::DataModel::ListOptions *v32; // rdx
  const unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // rcx
  const unsigned __int16 *v36; // r8
  const unsigned __int16 *v37; // rcx
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // rcx
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // rcx
  const unsigned __int16 *v42; // rcx
  struct SystemSettings::DataModel::ISettingItem *v43; // rax
  unsigned int v44; // edx
  __int64 v45; // r14
  __int64 v47; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v49; // [rsp+38h] [rbp-18h]
  int *v50; // [rsp+40h] [rbp-10h]
  DWORD v51; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v52; // [rsp+98h] [rbp+48h] BYREF

  v49 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v51 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v51 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v50 = Value;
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
      0x14u,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = -2147024809;
  v52 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030DBB0, v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_PinyinStyle::CreateInstance(v14, v13, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030DD50, v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::CreateInstance(v17, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030DCD0, v16) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::CreateInstance(v19, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030DC60, v18) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_FuzzyPinyin::CreateInstance(v21, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030E260, v20) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_DefaultMode::CreateInstance(v24, v23, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030E4D0, v22) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::CreateInstance(v27, v26, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030E750, v25) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::CreateInstance(v30, v29, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030E950, v28) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::CreateInstance(v33, v32, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EBD0, v31) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::CreateInstance(v35, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EB50, v34) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::CreateInstance(v37, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F070, v36) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::CreateInstance(v39, &v52);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F4F0, v38) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::CreateInstance(v41, &v52);
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EAD0, v40) )
      goto LABEL_39;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    v15 = SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::CreateInstance(v42, &v52);
  }
  v11 = v15;
  if ( v15 >= 0 )
  {
    v43 = v52;
    v52 = 0LL;
    *a3 = v43;
  }
LABEL_39:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v44 = 5 * *Value;
    if ( v44 > 0x1E1 )
      v45 = 0LL;
    else
      v45 = 479LL - v44;
    LODWORD(v47) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v45],
      this,
      v47);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v51);
  return v11;
}
