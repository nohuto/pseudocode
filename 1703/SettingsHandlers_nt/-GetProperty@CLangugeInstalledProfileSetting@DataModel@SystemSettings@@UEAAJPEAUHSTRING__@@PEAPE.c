/*
 * XREFs of ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F9820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7A88 (-CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7B0C (-CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F7B90 (-CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB104 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x18010D828 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x1801103C4 (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 *     ?GetSecondOrLaterPendingLogOnDescription@CLanguageLogicSingleton@@QEAAPEBGXZ @ 0x1801113D4 (-GetSecondOrLaterPendingLogOnDescription@CLanguageLogicSingleton@@QEAAPEBGXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Instance; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *SecondOrLaterPendingLogOnDescription; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  unsigned int v12; // ecx
  int v13; // eax
  CLanguageLogicSingleton *v14; // rcx
  CLanguageLogicSingleton *v16; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  _QWORD *v20; // r14
  struct IInspectable *v21; // rax
  unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  _QWORD v25[2]; // [rsp+20h] [rbp-60h] BYREF
  int v26; // [rsp+30h] [rbp-50h] BYREF
  __int64 v27; // [rsp+38h] [rbp-48h]
  char v28; // [rsp+7Ch] [rbp-4h]
  struct SystemSettings::DataModel::CLanguageRemoveProfileSetting *v29; // [rsp+B0h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Instance = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803458B0, v7) )
  {
    SecondOrLaterPendingLogOnDescription = (const WCHAR *)*((_QWORD *)this + 29);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                           SecondOrLaterPendingLogOnDescription,
                           a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345898, v8) )
  {
    SecondOrLaterPendingLogOnDescription = (const WCHAR *)*((_QWORD *)this + 26);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                           SecondOrLaterPendingLogOnDescription,
                           a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345870, v10) )
  {
    v12 = *((_DWORD *)this + 74);
    if ( v12 - 7 <= 1 || v12 == 20 )
    {
      SecondOrLaterPendingLogOnDescription = &pszDefault;
    }
    else
    {
      if ( v12 > 0xA )
        goto LABEL_16;
      v13 = 1555;
      if ( !_bittest(&v13, v12)
        || (memset_0(&v26, 0, 0x50uLL),
            v27 = *((_QWORD *)this + 26),
            v26 = 15,
            v25[0] = L"LanguageInstalledProfilesCollection",
            v25[1] = &v26,
            v28 = 1,
            SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
              &g_LanguageLogicSingleton,
              v25),
            v28) )
      {
LABEL_16:
        SecondOrLaterPendingLogOnDescription = (const WCHAR *)*((_QWORD *)this + 32);
      }
      else if ( *((_DWORD *)this + 74) == 4 )
      {
        SecondOrLaterPendingLogOnDescription = (const WCHAR *)CLanguageLogicSingleton::GetSecondOrLaterPendingLogOnDescription(v14);
      }
      else
      {
        SecondOrLaterPendingLogOnDescription = &pszDefault;
        if ( qword_180406478 )
          SecondOrLaterPendingLogOnDescription = (const WCHAR *)qword_180406478;
      }
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                           SecondOrLaterPendingLogOnDescription,
                           a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD48, v11) )
  {
    if ( !*((_DWORD *)this + 70) && *((_BYTE *)this + 300) )
      CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(v16);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 70), a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803459C0, v17) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1804064C8 == 0, a3);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v18) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180345950, v19) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803459E8, v22) )
      {
        v29 = 0LL;
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v29);
        Instance = SystemSettings::DataModel::CLanguageSetPrimarySetting::CreateInstance(*((char **)this + 26), &v29);
        if ( Instance >= 0 )
          Instance = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v29 + 4))(
                       (char *)v29 + 32,
                       &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                       a3);
      }
      else
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338640, v23) )
          return (unsigned int)Instance;
        v29 = 0LL;
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v29);
        Instance = SystemSettings::DataModel::CLanguageRemoveProfileSetting::CreateInstance(*((char **)this + 26), &v29);
        if ( Instance >= 0 )
          Instance = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v29 + 4))(
                       (char *)v29 + 32,
                       &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                       a3);
      }
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v29);
      return (unsigned int)Instance;
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_Installed_ProfileLaunchFlowDescription",
                           a3,
                           (struct IInspectable **)v22);
  }
  v20 = (_QWORD *)((char *)this + 288);
  if ( *((_QWORD *)this + 36)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36),
        Instance = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::CreateInstance(
                     *((char **)this + 26),
                     (struct SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase **)this + 36),
        *v20) )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct SystemSettings::DataModel::CLanguageRemoveProfileSetting **))*v20)(
                 *v20,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 &v29);
    if ( Instance >= 0 )
    {
      v21 = (struct IInspectable *)v29;
      v29 = 0LL;
      *a3 = v21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  }
  return (unsigned int)Instance;
}
