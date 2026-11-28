/*
 * XREFs of ?GetNamedValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?SetEUDPPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z @ 0x180118E1C (-SetEUDPPositionIndex@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_EUDPPositionIndex@@@Z.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180152D74 (-CreateInstance@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180152F34 (-CreateInstance@CCHSPinyinIME_EUDPAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIte.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180153484 (-CreateInstance@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180153BE8 (-CreateInstance@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180153DA8 (-CreateInstance@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 *     ?CreateInstance@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180153F68 (-CreateInstance@CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptio.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::GetNamedValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int *Value; // r14
  unsigned int v8; // ecx
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rax
  int v11; // ebx
  const unsigned __int16 *v12; // r8
  char v13; // cl
  int Boolean; // eax
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const WCHAR *v17; // rcx
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // rcx
  const unsigned __int16 *v23; // r8
  __int64 v24; // rax
  const unsigned __int16 *v25; // r8
  __int64 v26; // rax
  const unsigned __int16 *v27; // r8
  const struct SystemSettings::DataModel::ListOptions *v28; // rdx
  const unsigned __int16 *v29; // rcx
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // rcx
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // rcx
  unsigned __int16 *v36; // r8
  const wchar_t *v37; // rcx
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // rcx
  unsigned int v40; // edx
  __int64 v41; // r12
  __int64 v43; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v45; // [rsp+38h] [rbp-18h]
  int *v46; // [rsp+40h] [rbp-10h]
  DWORD v47; // [rsp+90h] [rbp+40h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v48; // [rsp+98h] [rbp+48h] BYREF

  v45 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v47 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v47 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v46 = Value;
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
      0xF2u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v9],
      (char)this,
      (const HSTRING__ *)StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A04B0, v6) )
  {
    v13 = *(_BYTE *)(*((_QWORD *)this + 32) + 109LL);
LABEL_13:
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
LABEL_88:
    v11 = Boolean;
    goto LABEL_89;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0460, v12) )
  {
    v13 = *(_BYTE *)(*((_QWORD *)this + 32) + 108LL);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0420, v15) )
  {
    v17 = *(const WCHAR **)(*((_QWORD *)this + 32) + 112LL);
LABEL_18:
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v17, a3);
    goto LABEL_88;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0670, v16) )
  {
    v17 = *(const WCHAR **)(*((_QWORD *)this + 32) + 120LL);
    goto LABEL_18;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FA18, v18) )
  {
    v13 = *(_BYTE *)(*((_QWORD *)this + 32) + 106LL);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F9D0, v19) )
  {
    v13 = *(_BYTE *)(*((_QWORD *)this + 32) + 107LL);
    goto LABEL_13;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F460, v20) )
  {
    v48 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v11 = SystemSettings::DataModel::CCHSPinyinIME_EUDPAddSetting::CreateInstance(v22, &v48);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v48)(
              v48,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F5C0, v21) )
    {
      v17 = &PreviousValue;
      v24 = *((_QWORD *)this + 32);
      if ( *(_DWORD *)(v24 + 128) == 1 )
        v17 = *(const WCHAR **)(v24 + 136);
      goto LABEL_18;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F598, v23) )
    {
      v17 = &PreviousValue;
      v26 = *((_QWORD *)this + 32);
      if ( *(_DWORD *)(v26 + 128) == 1 )
        v17 = *(const WCHAR **)(v26 + 144);
      goto LABEL_18;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F568, v25) )
    {
      v48 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      v11 = SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::CreateInstance(v29, v28, &v48);
      CCHSPinyinIMEData::SetEUDPPositionIndex(*((_QWORD *)this + 32), 0);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v48)(
                v48,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F610, v27) )
    {
      v48 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      v11 = SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton::CreateInstance(v31, &v48);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v48)(
                v48,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F5E8, v30) )
    {
      v48 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      v11 = SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::CreateInstance(v33, &v48);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v48)(
                v48,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F798, v32) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FEB0, v34) )
        {
          v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FE08, v36) )
        {
          v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPEditButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0028, v36) )
        {
          v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPDeleteButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FF70, v36) )
        {
          v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPImportButtonDescription";
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0178, v36) )
        {
          v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPExportButtonDescription";
        }
        else
        {
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A00D0, v36) )
          {
            v48 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
            v11 = SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::CreateInstance(v39, &v48);
            if ( v11 >= 0 )
              v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v48)(
                      v48,
                      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                      a3);
            goto LABEL_64;
          }
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0648, v38) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A0588, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPPositionTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A07B8, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPPhraseTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FD48, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FC78, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPImportAndExportTextBlockDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F740, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddTitleDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F8D8, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPAddPrimaryButtonTextDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F7F8, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPCancelSecondaryButtonTextDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FBC0, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPEditTitleDescription";
          }
          else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039FB00, v36) )
          {
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPSavePrimaryButtonTextDescription";
          }
          else
          {
            if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18039F990, v36) )
              goto LABEL_89;
            v37 = L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevErrorTextBlockDescription";
          }
        }
        Boolean = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v37, a3, (struct IInspectable **)v36);
        goto LABEL_88;
      }
      v48 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      v11 = SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::CreateInstance(v35, &v48);
      if ( v11 >= 0 )
        v11 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v48)(
                v48,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a3);
    }
  }
LABEL_64:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
LABEL_89:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v40 = 5 * *Value;
    if ( v40 > 0x1E1 )
      v41 = 0LL;
    else
      v41 = 479LL - v40;
    LODWORD(v43) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xF3u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v41],
      this,
      v43);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v47);
  return (unsigned int)v11;
}
