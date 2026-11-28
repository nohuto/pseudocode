/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180153644
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180160720 (-GetSetting@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?SetEUDPOperationErrorTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118760 (-SetEUDPOperationErrorTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPOperationErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801188B8 (-SetEUDPOperationErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPOperationSucceedTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118A10 (-SetEUDPOperationSucceedTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPOperationSucceedTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180118B68 (-SetEUDPOperationSucceedTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ??$Make@VCCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18013C81C (--$Make@VCCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@Y.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18015C5B8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int DataInstance; // esi
  struct SystemSettings::DataModel::ISettingItem *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // rcx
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
      0xEEu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v5],
      &stru_18039F050);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting>((__int64 *)&v14);
  if ( v14 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(v6, v14 + 128);
    CCHSPinyinIMEData::SetEUDPOperationSucceedTextBlockVisible(*((CCHSPinyinIMEData **)v14 + 32), 0);
    CCHSPinyinIMEData::SetEUDPOperationErrorTextBlockVisible(*((CCHSPinyinIMEData **)v14 + 32), 0);
    CCHSPinyinIMEData::SetEUDPOperationErrorTextBlock(
      *((CCHSPinyinIMEData **)v14 + 32),
      (const unsigned __int16 *)&PreviousValue);
    CCHSPinyinIMEData::SetEUDPOperationSucceedTextBlock(
      *((CCHSPinyinIMEData **)v14 + 32),
      (const unsigned __int16 *)&PreviousValue);
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v14 + 31) = &stru_18039F050;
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
      0xEFu,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v10],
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
