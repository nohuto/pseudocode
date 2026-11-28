/*
 * XREFs of ?GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180141ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180135B38 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeAddSetting@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180135BE0 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@SAJP.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180135CA4 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting@DataModel@SystemSettings@.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180135F60 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@SA.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180136008 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@S.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180136158 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting@DataModel@SystemSettings@@SAJ.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180136210 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting@DataModel@SystemSettings@@SAJPEBG.c)
 *     ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180136400 (-CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEB.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::GetNamedValue(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int v6; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rcx
  struct IInspectable **v12; // rdx
  const unsigned __int16 *v13; // r8
  char v14; // cl
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v22; // r8
  __int64 v23; // rcx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // rcx
  const unsigned __int16 *v26; // r8
  const struct SystemSettings::DataModel::ListOptions *v27; // rdx
  const unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // r8
  const struct SystemSettings::DataModel::ListOptions *v30; // rdx
  const unsigned __int16 *v31; // rcx
  const unsigned __int16 *v32; // r8
  struct SystemSettings::DataModel::ListOptions *v33; // rdx
  const unsigned __int16 *v34; // rcx
  const unsigned __int16 *v35; // r8
  struct SystemSettings::DataModel::ListOptions *v36; // rdx
  const unsigned __int16 *v37; // rcx
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // r8
  const unsigned __int16 *v40; // rcx
  const unsigned __int16 *v41; // rcx
  struct SystemSettings::DataModel::ISettingItem *v43; // [rsp+60h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  v6 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351B70, v7) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeTitleTextBlockDescription";
LABEL_76:
    v12 = a3;
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, v12, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351E30, (const unsigned __int16 *)v8) )
  {
    v43 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeAddSetting::CreateInstance(v11, &v43);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
             v43,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a3);
    goto LABEL_91;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803527E8, v10) )
  {
    v12 = a3;
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 294LL) )
      v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeAddTitleDescription";
    else
      v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeEditTitleDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, v12, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352510, (const unsigned __int16 *)v8) )
  {
    v12 = a3;
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 294LL) )
      v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeAddPrimaryButtonTextDescription";
    else
      v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeEditPrimaryButtonTextDescription";
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, v12, v8);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352A90, (const unsigned __int16 *)v8) )
  {
    v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeCancelSecondaryButtonTextDescription";
    goto LABEL_76;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352BB0, (const unsigned __int16 *)v8) )
  {
    v14 = *(_BYTE *)(*((_QWORD *)this + 32) + 288LL);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352830, v13) )
    {
      v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNameErrorTextBlockDescription";
      goto LABEL_76;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352930, (const unsigned __int16 *)v8) )
    {
      v14 = *(_BYTE *)(*((_QWORD *)this + 32) + 289LL);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352990, v15) )
      {
        v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSchemeErrorTextBlockDescription";
        goto LABEL_76;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352E10, (const unsigned __int16 *)v8) )
      {
        v14 = *(_BYTE *)(*((_QWORD *)this + 32) + 290LL);
      }
      else
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352E70, v16) )
        {
          v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDlgErrorTextBlockDescription";
          goto LABEL_76;
        }
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352C10, (const unsigned __int16 *)v8) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 32) + 291LL);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352C70, v17) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 32) + 292LL);
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352CC0, v18) )
        {
          v14 = *(_BYTE *)(*((_QWORD *)this + 32) + 293LL);
        }
        else
        {
          if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180352D10, v19) )
          {
            if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353180, v20) )
            {
              v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeNameTextBlockDescription";
              goto LABEL_76;
            }
            if ( SystemSettings::DataModel::IsHstringEqual(
                   a2,
                   (const WCHAR *)&stru_180353260,
                   (const unsigned __int16 *)v8) )
            {
              v23 = *((_QWORD *)this + 32) + 296LL;
            }
            else
            {
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803532A0, v22) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeCustomizationTextBlockDescription";
                goto LABEL_76;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180353030,
                     (const unsigned __int16 *)v8) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeTemplateTextBlockDescription";
                goto LABEL_76;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180353130,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::CreateInstance(
                       v25,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_91;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353600, v24) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeLeadKeyModeTextBlockDescription";
                goto LABEL_76;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180353700,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeyModeSetting::CreateInstance(
                       v28,
                       v27,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_91;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353500, v26) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeLeadKeyTextBlockDescription";
                goto LABEL_76;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180353890,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::CreateInstance(
                       v31,
                       v30,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_91;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353A10, v29) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeBindingSyllableTextBlockDescription";
                goto LABEL_76;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180353990,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingSyllableSetting::CreateInstance(
                       v34,
                       v33,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_91;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353C20, v32) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeBindingKeyTextBlockDescription";
                goto LABEL_76;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_180353D20,
                     (const unsigned __int16 *)v8) )
              {
                v43 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::CreateInstance(
                       v37,
                       v36,
                       &v43);
                if ( v6 >= 0 )
                  v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                         v43,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a3);
                goto LABEL_91;
              }
              if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353DC0, v35) )
              {
                v9 = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeSerializedSchemeTextBlockDescription";
                goto LABEL_76;
              }
              if ( !SystemSettings::DataModel::IsHstringEqual(
                      a2,
                      (const WCHAR *)&stru_1803540B0,
                      (const unsigned __int16 *)v8) )
              {
                if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353E30, v38) )
                {
                  v43 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                  v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::CreateInstance(
                         v40,
                         &v43);
                  if ( v6 >= 0 )
                    v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                           v43,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           a3);
                }
                else
                {
                  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180353FA0, v39) )
                    return (unsigned int)v6;
                  v43 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                  v6 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting::CreateInstance(
                         v41,
                         &v43);
                  if ( v6 >= 0 )
                    v6 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::ISettingItem *, GUID *, struct IInspectable **))v43)(
                           v43,
                           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                           a3);
                }
LABEL_91:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
                return (unsigned int)v6;
              }
              v23 = *((_QWORD *)this + 32) + 360LL;
            }
            if ( *(_QWORD *)(v23 + 24) >= 8uLL )
              v23 = *(_QWORD *)v23;
            return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v23, a3);
          }
          v14 = *(_BYTE *)(*((_QWORD *)this + 32) + 294LL);
        }
      }
    }
  }
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14, a3);
}
