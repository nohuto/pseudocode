/*
 * XREFs of ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180104D9C
 * Callers:
 *     ?GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180107800 (-GetSetting@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800FEE84 (--$Make@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Mi.c)
 *     ??$ResultFromException@V_lambda_f580739681494102ccbb9fe705b1cdae_@@@wil@@YAJ$$QEAV_lambda_f580739681494102ccbb9fe705b1cdae_@@@Z @ 0x1800FF7E8 (--$ResultFromException@V_lambda_f580739681494102ccbb9fe705b1cdae_@@@wil@@YAJ$$QEAV_lambda_f58073.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x180105D0C (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV-$shared_.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801096C0 (-InternalRelease@-$ComPtr@VCLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSetting.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting **a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int DataInstance; // edi
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+20h] [rbp-38h]
  _QWORD *v13[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+90h] [rbp+38h] BYREF
  DWORD v15; // [rsp+98h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *v16; // [rsp+A0h] [rbp+48h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+50h] BYREF

  v14 = (__int64)a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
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
      0x7Cu,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v5],
      (const HSTRING__ *)v14);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>((__int64)&v16);
  if ( v16 )
  {
    DataInstance = CLanguageSpecificOptionSingleton<CTextServicesData>::GetDataInstance(v6, v14, (char *)v16 + 280);
    if ( DataInstance >= 0 )
    {
      v13[0] = &v16;
      v13[1] = &v14;
      DataInstance = wil::ResultFromException<_lambda_f580739681494102ccbb9fe705b1cdae_>(v13);
      if ( DataInstance >= 0 )
      {
        v8 = v16;
        v16 = 0LL;
        *a2 = v8;
      }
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
    LODWORD(v12) = DataInstance;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Du,
      &WPP_4daa883a16a031269789f5f54bdf87b1_Traceguids,
      &asc_1803997F0[v10],
      v12);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting>::InternalRelease(&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)DataInstance;
}
