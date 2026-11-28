/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013CE5C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180142660 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z @ 0x18010C19C (-HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z.c)
 *     ??$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@12@XZ @ 0x18012FECC (--$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180140494 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // esi
  int DataInstance; // eax
  int v10; // eax
  struct SystemSettings::DataModel::ISettingItem *v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v16; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  const unsigned __int16 *v18; // [rsp+70h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::ListOptions *v19; // [rsp+78h] [rbp+38h] BYREF
  DWORD v20; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  v19 = a2;
  v18 = a1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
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
      0xC7u,
      &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
      &asc_180312DB0[v6],
      (const wchar_t *)&stru_18030F9B0);
  }
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout>((__int64 *)&v18);
  if ( v18 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                     v7,
                     v18 + 136);
    v8 = DataInstance;
    if ( DataInstance >= 0 )
    {
      LOBYTE(v19) = 0;
      if ( (int)CCHTBopomofoIMEData::HasCustomKeyboardLayout(*((CCHTBopomofoIMEData **)v18 + 34), (bool *)&v19) >= 0 )
      {
        v10 = 8;
        if ( !(_BYTE)v19 )
          v10 = 7;
        SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions = v10;
      }
      *((_QWORD *)v18 + 23) = &stru_18030F9B0;
      *((_QWORD *)v18 + 24) = &SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions;
      v11 = (struct SystemSettings::DataModel::ISettingItem *)v18;
      v18 = 0LL;
      *a3 = v11;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v12 = 5 * *Value;
        if ( v12 > 0x1E1 )
          v13 = 0LL;
        else
          v13 = 479LL - v12;
        LODWORD(v16) = 0;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC8u,
          &WPP_074f744b68d996e7a57befc0a033b1ef_Traceguids,
          &asc_180312DB0[v13],
          v16);
      }
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        3060LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  v14 = (__int64)v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return v8;
}
