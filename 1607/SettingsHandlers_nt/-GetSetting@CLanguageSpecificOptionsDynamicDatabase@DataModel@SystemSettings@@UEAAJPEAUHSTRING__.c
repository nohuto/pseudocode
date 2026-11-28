/*
 * XREFs of ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180107800
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$00@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY00$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800FE008 (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@$03@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY03$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800FE10C (--$GetLanguageFeaturesOnDemandSetting@VCLanguageFeaturesOnDemandHandler@DataModel@S_ea_1800FE10C.c)
 *     ??$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@$01@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBGAEAY01$$CBW4PayloadType@@PEAPEAUISettingItem@12@@Z @ 0x1800FE20C (--$GetLanguageFeaturesOnDemandSetting@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSe.c)
 *     ?CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180103620 (-CreateInstance@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180103DE8 (-CreateInstance@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 *     ?CreateInstance@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180103F88 (-CreateInstance@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@SAJPEBGPEAPEAV1.c)
 *     ?CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180104128 (-CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEA.c)
 *     ?CreateInstance@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1801042C8 (-CreateInstance@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@SAJPEB.c)
 *     ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18010452C (-CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180104D9C (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 *     ?CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18010548C (-CreateInstance@CSearchingForFeaturesHandler@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801096C0 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 *     ?CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180136EA8 (-CreateInstance@CLanguagePackInstallSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EF4A8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetSetting(
        const unsigned __int16 **this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // r14
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v11; // r8
  int v12; // ebx
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const HSTRING__ *v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  const unsigned __int16 *v23; // r8
  __int64 v24; // rdx
  const unsigned __int16 *v25; // r8
  const HSTRING__ *v26; // rdx
  __int64 v27; // r8
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // rcx
  struct SystemSettings::DataModel::ISettingItem *v30; // rax
  unsigned int v31; // edx
  __int64 v32; // r15
  __int64 v34; // [rsp+28h] [rbp-28h]
  struct SystemSettings::DataModel::ISettingItem *v35; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v37; // [rsp+40h] [rbp-10h]
  int *v38; // [rsp+48h] [rbp-8h]
  DWORD v39; // [rsp+A0h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *v40; // [rsp+A8h] [rbp+58h] BYREF

  v37 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v39 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v39 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v38 = Value;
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
      0x5Eu,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  v35 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397C50, v7) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v40);
    v12 = SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance(this[4], &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v40 + 8))(
              (char *)v40 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
LABEL_38:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v40);
    goto LABEL_55;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397D20, v11) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v12 = SystemSettings::DataModel::CLanguageAddInputMethodSetting::CreateInstance((char *)this[4], &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *, GUID *, __int64 *))v40)(
              v40,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    goto LABEL_55;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180346DC0, v13) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v40);
    v12 = SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CreateInstance(
            (char *)this[4],
            &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v40 + 4))(
              (char *)v40 + 32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
LABEL_53:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v40);
    goto LABEL_55;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803983A0, v14) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    v12 = SystemSettings::DataModel::CLanguagePackInstallSetting::CreateInstance(this[4], &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageAddInputMethodSetting *, GUID *, __int64 *))v40)(
              v40,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
    goto LABEL_18;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397EE0, v15) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v40);
    v12 = SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::CreateInstance(
            (const HSTRING__ *)this[4],
            &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v40 + 8))(
              (char *)v40 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
    goto LABEL_38;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397F50, v16) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v40);
    v12 = SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CreateInstance(
            (const HSTRING__ *)this[4],
            &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v40 + 8))(
              (char *)v40 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
    goto LABEL_38;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397E70, v17) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v40);
    v12 = SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::CreateInstance(
            (const HSTRING__ *)this[4],
            &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v40 + 8))(
              (char *)v40 + 64,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
    goto LABEL_38;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397BE0, v18) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v22 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,4>(
            (__int64)this,
            v20,
            v21,
            (__int64 *)&v35);
LABEL_45:
    v12 = v22;
    goto LABEL_55;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180346D50, v19) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v35 = 0LL;
    LODWORD(v40) = 4;
    v22 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler,1>(
            (__int64)this,
            v24,
            (__int64)&v40,
            (__int64 *)&v35);
    goto LABEL_45;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397B70, v23) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v22 = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetLanguageFeaturesOnDemandSetting<SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler,2>(
            (__int64)this,
            v26,
            v27,
            (__int64 *)&v35);
    goto LABEL_45;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180397CC0, v25) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v40);
    v12 = SystemSettings::DataModel::CSearchingForFeaturesHandler::CreateInstance(v29, &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v40 + 4))(
              (char *)v40 + 32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
    goto LABEL_53;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180398150, v28) )
  {
    v40 = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v40);
    v12 = SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CreateInstance((const HSTRING__ *)this[4], &v40);
    if ( v12 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v12 = (**((__int64 (__fastcall ***)(char *, GUID *, __int64 *))v40 + 4))(
              (char *)v40 + 32,
              &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
              (__int64 *)&v35);
    }
    goto LABEL_53;
  }
  v12 = -2147024809;
LABEL_55:
  if ( v12 >= 0 )
  {
    v30 = v35;
    v35 = 0LL;
    *a3 = v30;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v31 = 5 * *Value;
    if ( v31 > 0x1E1 )
      v32 = 0LL;
    else
      v32 = 479LL - v31;
    LODWORD(v34) = v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Fu,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v32],
      this,
      v34,
      v35);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v39);
  return (unsigned int)v12;
}
