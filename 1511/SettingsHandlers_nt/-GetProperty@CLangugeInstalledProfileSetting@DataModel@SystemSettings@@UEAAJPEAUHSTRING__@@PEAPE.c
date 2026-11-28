/*
 * XREFs of ?GetProperty@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FFA90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800214F4 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FCE90 (-CreateInstance@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FD034 (-CreateInstance@CLanguageSetPrimarySetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800FD1D8 (-CreateInstance@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@SAJPEBGPEAPEAV.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x18011BC8C (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 *     ?GetSecondOrLaterPendingLogOnDescription@CLanguageLogicSingleton@@QEAAPEBGXZ @ 0x18011D374 (-GetSecondOrLaterPendingLogOnDescription@CLanguageLogicSingleton@@QEAAPEBGXZ.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011DF8C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C42F8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::GetProperty(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _DWORD *Value; // rax
  const unsigned __int16 *v7; // r8
  _DWORD *v8; // r15
  unsigned int v9; // ecx
  __int64 v10; // rbx
  const wchar_t *StringRawBuffer; // rax
  int Instance; // ebx
  const unsigned __int16 *v13; // r8
  const WCHAR *SecondOrLaterPendingLogOnDescription; // rcx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  unsigned int v17; // ecx
  int v18; // eax
  CLanguageLogicSingleton *v19; // rcx
  int String; // eax
  CLanguageLogicSingleton *v21; // rcx
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  _QWORD *v25; // rdi
  unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  unsigned int v28; // edx
  __int64 v29; // r12
  __int64 v31; // [rsp+28h] [rbp-41h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-39h] BYREF
  int v33; // [rsp+40h] [rbp-29h] BYREF
  __int64 v34; // [rsp+48h] [rbp-21h]
  char v35; // [rsp+84h] [rbp+1Bh]
  DWORD v36; // [rsp+E0h] [rbp+77h] BYREF
  struct SystemSettings::DataModel::CLanguageRemoveProfileSetting *v37; // [rsp+E8h] [rbp+7Fh] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v36 = -1;
  v8 = Value;
  if ( !Value )
  {
    v36 = __g_tracingTlsSlot;
    v8 = TlsValue;
    TlsValue[0] = 0;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *v8;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x26u,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v10],
      (_BYTE)this - 32,
      StringRawBuffer);
  }
  *a3 = 0LL;
  Instance = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308D68, v7) )
  {
    SecondOrLaterPendingLogOnDescription = (const WCHAR *)*((_QWORD *)this + 27);
LABEL_26:
    String = SystemSettings::DataModel::PropValueHelper::CreateString(SecondOrLaterPendingLogOnDescription, a3);
LABEL_42:
    Instance = String;
    goto LABEL_51;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308EA8, v13) )
  {
    SecondOrLaterPendingLogOnDescription = (const WCHAR *)*((_QWORD *)this + 24);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308E80, v15) )
  {
    v17 = *((_DWORD *)this + 70);
    if ( v17 - 7 <= 1 || v17 == 20 )
    {
      SecondOrLaterPendingLogOnDescription = &pszDefault;
    }
    else if ( v17 > 0xA
           || (v18 = 1555, !_bittest(&v18, v17))
           || (memset_0(&v33, 0, 0x48uLL),
               v34 = *((_QWORD *)this + 24),
               v33 = 15,
               v35 = 1,
               SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
                 &g_LanguageLogicSingleton,
                 L"LanguageInstalledProfilesCollection",
                 &v33),
               v35) )
    {
      SecondOrLaterPendingLogOnDescription = (const WCHAR *)*((_QWORD *)this + 30);
    }
    else if ( *((_DWORD *)this + 70) == 4 )
    {
      SecondOrLaterPendingLogOnDescription = (const WCHAR *)CLanguageLogicSingleton::GetSecondOrLaterPendingLogOnDescription(v19);
    }
    else
    {
      SecondOrLaterPendingLogOnDescription = &pszDefault;
      if ( qword_1803A3258 )
        SecondOrLaterPendingLogOnDescription = (const WCHAR *)qword_1803A3258;
    }
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F83B0, v16) )
  {
    if ( !*((_DWORD *)this + 66) && *((_BYTE *)this + 284) )
      CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling(v21);
    String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 66), a3);
    goto LABEL_42;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308E58, v22) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_1803A32A8 == 0, a3);
    goto LABEL_42;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v23) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308E28, v24) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308F00, v26) )
      {
        v37 = 0LL;
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v37);
        Instance = SystemSettings::DataModel::CLanguageSetPrimarySetting::CreateInstance(*((wchar_t **)this + 24), &v37);
        if ( Instance >= 0 )
          Instance = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v37 + 4))(
                       (char *)v37 + 32,
                       &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                       a3);
      }
      else
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F94B0, v27) )
          goto LABEL_51;
        v37 = 0LL;
        Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v37);
        Instance = SystemSettings::DataModel::CLanguageRemoveProfileSetting::CreateInstance(
                     *((wchar_t **)this + 24),
                     &v37);
        if ( Instance >= 0 )
          Instance = (**((__int64 (__fastcall ***)(char *, GUID *, struct IInspectable **))v37 + 4))(
                       (char *)v37 + 32,
                       &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                       a3);
      }
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v37);
      goto LABEL_51;
    }
    String = SystemSettings::DataModel::GetResourceStringValue(
               (SystemSettings::DataModel *)L"SystemSettings_Language_Installed_ProfileLaunchFlowDescription",
               a3,
               (struct IInspectable **)v26);
    goto LABEL_42;
  }
  v25 = (_QWORD *)((char *)this + 272);
  if ( *((_QWORD *)this + 34)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34),
        Instance = SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::CreateInstance(
                     *((wchar_t **)this + 24),
                     (struct SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase **)this + 34),
        *v25) )
  {
    v37 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct SystemSettings::DataModel::CLanguageRemoveProfileSetting **))*v25)(
                 *v25,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 &v37);
    if ( Instance >= 0 )
    {
      *a3 = (struct IInspectable *)v37;
      v37 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  }
LABEL_51:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v28 = 5 * *v8;
    if ( v28 > 0x1E1 )
      v29 = 0LL;
    else
      v29 = 479LL - v28;
    LODWORD(v31) = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_25cd143360577e9bcafec6fe3918458e_Traceguids,
      &asc_18030A100[v29],
      (char *)this - 32,
      v31);
  }
  --*v8;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v36);
  return (unsigned int)Instance;
}
