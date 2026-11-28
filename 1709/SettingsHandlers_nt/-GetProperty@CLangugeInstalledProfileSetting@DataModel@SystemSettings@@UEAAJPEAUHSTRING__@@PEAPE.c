/*
 * XREFs of ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D72F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D5818 (-CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D58A0 (-CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800D5928 (-CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x180122930 (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 *     ?GetSecondOrLaterPendingLogOnDescription@CLanguageLogicSingleton@@QEAAPEBGXZ @ 0x1801238C4 (-GetSecondOrLaterPendingLogOnDescription@CLanguageLogicSingleton@@QEAAPEBGXZ.c)
 *     ?GetSecondOrLaterPrimaryDescription@CLanguageLogicSingleton@@QEAAPEBGXZ @ 0x180123940 (-GetSecondOrLaterPrimaryDescription@CLanguageLogicSingleton@@QEAAPEBGXZ.c)
 *     ?IsFirstPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x180123C1C (-IsFirstPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int Instance; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  CLanguageLogicSingleton *v12; // rcx
  int v13; // eax
  CLanguageLogicSingleton *v14; // rcx
  const unsigned __int16 *SecondOrLaterPendingLogOnDescription; // rax
  CLanguageLogicSingleton *v16; // rcx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  _QWORD *v21; // r14
  struct IInspectable *v22; // rax
  struct IInspectable **v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  CLanguageLogicSingleton *v27; // rcx
  int v28; // eax
  CLanguageLogicSingleton *v29; // rcx
  const unsigned __int16 *SecondOrLaterPrimaryDescription; // rax
  const unsigned __int16 *v31; // r9
  int v32; // eax
  __int64 v33; // r9
  struct SystemSettings::DataModel::CLanguageRemoveProfileSetting *v35[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t Buffer[264]; // [rsp+250h] [rbp+150h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Instance = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0278, v7) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 31);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0390, v8) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 28);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B14C8, v10) )
  {
    v12 = (CLanguageLogicSingleton *)*((unsigned int *)this + 84);
    if ( (unsigned int)((_DWORD)v12 - 7) <= 1 || (_DWORD)v12 == 20 )
    {
      v9 = &PreviousValue;
    }
    else if ( (unsigned int)v12 > 0xA
           || (v13 = 1555, !_bittest(&v13, (unsigned int)v12))
           || CLanguageLogicSingleton::IsFirstPrimaryLanguage(v12, *((const unsigned __int16 **)this + 28)) )
    {
      v9 = (const WCHAR *)*((_QWORD *)this + 37);
    }
    else
    {
      if ( *((_DWORD *)this + 84) == 4 )
        SecondOrLaterPendingLogOnDescription = CLanguageLogicSingleton::GetSecondOrLaterPendingLogOnDescription(v14);
      else
        SecondOrLaterPendingLogOnDescription = CLanguageLogicSingleton::GetSecondOrLaterPrimaryDescription(v14);
      v9 = (const WCHAR *)SecondOrLaterPendingLogOnDescription;
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AEE20, v11) )
  {
    if ( !*((_DWORD *)this + 80) && *((_BYTE *)this + 340) )
      CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(v16);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 80), a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B13C0, v17) )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1803B9608 == 0, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v19) )
  {
    v21 = (_QWORD *)((char *)this + 328);
    if ( *((_QWORD *)this + 41)
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41),
          Instance = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::CreateInstance(
                       *((char **)this + 28),
                       (struct SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase **)this + 41),
          *v21) )
    {
      v35[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
      Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct SystemSettings::DataModel::CLanguageRemoveProfileSetting **))*v21)(
                   *v21,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   v35);
      if ( Instance >= 0 )
      {
        v22 = (struct IInspectable *)v35[0];
        v35[0] = 0LL;
        *a3 = v22;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v35);
    }
    return (unsigned int)Instance;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B13E8, v20) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_Installed_ProfileLaunchFlowDescription",
                           a3,
                           v23);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AFF58, (const unsigned __int16 *)v23) )
  {
    v35[0] = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)v35);
    Instance = SystemSettings::DataModel::CLanguageSetPrimarySetting::CreateInstance(*((char **)this + 28), v35);
    if ( Instance >= 0 )
      Instance = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v35[0] + 4))(
                   (char *)v35[0] + 32,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
LABEL_35:
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)v35);
    return (unsigned int)Instance;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AB690, v24) )
  {
    v35[0] = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)v35);
    Instance = SystemSettings::DataModel::CLanguageRemoveProfileSetting::CreateInstance(*((char **)this + 28), v35);
    if ( Instance >= 0 )
      Instance = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v35[0] + 4))(
                   (char *)v35[0] + 32,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
    goto LABEL_35;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B0258, v25) )
  {
    v9 = (const WCHAR *)*((_QWORD *)this + 34);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802B14A0, v26) )
  {
    v27 = (CLanguageLogicSingleton *)*((unsigned int *)this + 84);
    if ( (unsigned int)((_DWORD)v27 - 7) > 1 && (_DWORD)v27 != 20 )
    {
      if ( (unsigned int)v27 > 0xA
        || (v28 = 1555, !_bittest(&v28, (unsigned int)v27))
        || CLanguageLogicSingleton::IsFirstPrimaryLanguage(v27, *((const unsigned __int16 **)this + 28)) )
      {
        v31 = (const unsigned __int16 *)*((_QWORD *)this + 37);
      }
      else
      {
        if ( *((_DWORD *)this + 84) == 4 )
          SecondOrLaterPrimaryDescription = CLanguageLogicSingleton::GetSecondOrLaterPendingLogOnDescription(v29);
        else
          SecondOrLaterPrimaryDescription = CLanguageLogicSingleton::GetSecondOrLaterPrimaryDescription(v29);
        v31 = SecondOrLaterPrimaryDescription;
      }
      StringCchPrintfW((wchar_t *)String1, 260LL, L"%ws", v31);
    }
    v32 = CompareStringOrdinal(String1, -1, &PreviousValue, -1, 1);
    v33 = *((_QWORD *)this + 34);
    if ( v32 == 2 )
      StringCchPrintfW(Buffer, 260LL, L"%ws", v33);
    else
      StringCchPrintfW(Buffer, 260LL, L"%ws - %ws", v33, String1);
    v9 = (const WCHAR *)Buffer;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
  }
  return (unsigned int)Instance;
}
