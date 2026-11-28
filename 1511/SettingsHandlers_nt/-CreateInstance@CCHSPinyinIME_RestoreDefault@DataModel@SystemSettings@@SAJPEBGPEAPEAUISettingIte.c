/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C2A8
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180142040 (-GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$Make@VCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@@12@XZ @ 0x18012F544 (--$Make@VCCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18014040C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$E-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int *Value; // rdi
  unsigned int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int DataInstance; // r14d
  struct SystemSettings::DataModel::ISettingItem *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-28h]
  const unsigned __int16 *v14; // [rsp+80h] [rbp+38h] BYREF
  DWORD v15; // [rsp+88h] [rbp+40h] BYREF
  int TlsValue; // [rsp+90h] [rbp+48h] BYREF
  int *v17; // [rsp+98h] [rbp+50h]

  v14 = a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x9Bu,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v5],
      (const wchar_t *)&stru_18030F4F0);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_RestoreDefault>((__int64 *)&v14);
  if ( v14 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,_GUID const GUID_NULL>::GetDataInstance(v6, v14 + 120);
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v14 + 28) = &stru_18030F4F0;
      v8 = (struct SystemSettings::DataModel::ISettingItem *)v14;
      v14 = 0LL;
      *a2 = v8;
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v13) = DataInstance;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x9Cu,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v10],
      v13);
  }
  v11 = (__int64)v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)DataInstance;
}
