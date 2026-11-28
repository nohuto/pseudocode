/*
 * XREFs of ?CreateInstance@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FCCF0
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180100070 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$Make@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@12@XZ @ 0x1800F775C (--$Make@VCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800FE48C (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C42F8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageKeyboardLayoutSelection **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // esi
  struct SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-20h]
  DWORD v14; // [rsp+78h] [rbp+38h] BYREF
  struct SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *v15; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Cu,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v6],
      a1);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageKeyboardLayoutSelection>((__int64)&v15);
  if ( v15 )
  {
    v8 = 0;
    CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(v7, a1, (char *)v15 + 264);
    v9 = v15;
    v15 = 0LL;
    *a2 = v9;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Du,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v11],
      v13);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v15);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v8;
}
