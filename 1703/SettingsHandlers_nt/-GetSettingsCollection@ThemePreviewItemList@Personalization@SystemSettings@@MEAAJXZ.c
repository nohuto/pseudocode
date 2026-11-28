/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180192B80
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180010CF0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017308 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B8664 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180179470 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x180191D80 (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x18019E51C (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18019EBFC (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18019ECA4 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18019ED98 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  int v2; // eax
  unsigned int v3; // r14d
  SystemSettings::Personalization::ThemeHelper *v4; // rcx
  unsigned int CurrentTheme; // eax
  __int64 v6; // rcx
  void *v7; // rbx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  __int64 v10; // rdx
  unsigned __int16 **v11; // r8
  int ResourceStringById; // eax
  WCHAR *v13; // rax
  SystemSettings::Personalization::ThemeHelper *v14; // rcx
  unsigned __int16 **v15; // r8
  int v16; // eax
  void *v17; // rsi
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  int ValueW; // eax
  unsigned __int16 **v22; // r8
  int v23; // eax
  void *v24; // rdi
  __int64 v25; // rdx
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct ITheme *v28; // [rsp+50h] [rbp-B8h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v30[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v31; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v32; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v33; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  WCHAR *v35[3]; // [rsp+88h] [rbp-80h] BYREF
  RTL_SRWLOCK *v36[3]; // [rsp+A0h] [rbp-68h] BYREF
  _WORD pvData[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v36[1] = (RTL_SRWLOCK *)-2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 30, v36);
  v28 = 0LL;
  v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 25));
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x65,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_61;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v4, &v28);
  v3 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)CurrentTheme);
      goto LABEL_61;
    }
    goto LABEL_60;
  }
  v31 = 0LL;
  v7 = 0LL;
  v32 = 0LL;
  memset(v35, 0, sizeof(v35));
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v6, v28, &v31);
  v3 = ThemeImageName;
  if ( ThemeImageName < 0 )
  {
    v10 = 109LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)ThemeImageName);
    goto LABEL_45;
  }
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v9, v28, (int *)&pcbData[1]);
  v3 = ThemeImageName;
  if ( ThemeImageName < 0 )
  {
    v10 = 110LL;
    goto LABEL_16;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v32,
    0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_FormatImage",
                         (STRSAFE_LPWSTR *)&v32,
                         v11);
  v3 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v7 = v32;
    ThemeImageName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                       v35,
                       v32,
                       v31,
                       pcbData[1]);
    v3 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v10 = 112LL;
      goto LABEL_16;
    }
    v13 = v35[0];
    if ( pcbData[1] == 1 )
      v13 = (WCHAR *)v31;
    ThemeImageName = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
                       (__int64)this,
                       0,
                       (__int64)&unk_180364B74,
                       (__int64)L"SystemSettings_Personalize_Themes_Background",
                       (__int64)v13,
                       0,
                       0);
    v3 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v10 = 118LL;
      goto LABEL_16;
    }
    v30[0] = 0;
    v33 = 0LL;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v14, v28, v30, (bool *)pcbData);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &v33,
      0LL);
    v16 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutoColor",
            (STRSAFE_LPWSTR *)&v33,
            v15);
    v3 = v16;
    v17 = v33;
    if ( v16 < 0 )
    {
      v18 = 124LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v16);
LABEL_43:
      if ( v17 )
        CoTaskMemFree(v17);
      goto LABEL_45;
    }
    v16 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1u,
            (__int64)&unk_180364B04,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)v33,
            LOBYTE(pcbData[0]) == 0,
            v30[0]);
    v3 = v16;
    if ( v16 < 0 )
    {
      v18 = 130LL;
      goto LABEL_21;
    }
    bstrString = 0LL;
    v19 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v28 + 296LL))(v28, &bstrString);
    v3 = v19;
    if ( v19 < 0 )
    {
      v20 = 133LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v19);
LABEL_41:
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_43;
    }
    v19 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2u,
            (__int64)&unk_180364B70,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)bstrString,
            0,
            0);
    v3 = v19;
    if ( v19 < 0 )
    {
      v20 = 139LL;
      goto LABEL_40;
    }
    pcbData[1] = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, &pcbData[1]);
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW >= 0 )
    {
      v19 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_180364D90,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
              0,
              0);
      v3 = v19;
      if ( v19 < 0 )
      {
        v20 = 160LL;
        goto LABEL_40;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        142LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      pv = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v23 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomCursor",
              (STRSAFE_LPWSTR *)&pv,
              v22);
      v3 = v23;
      v24 = pv;
      if ( v23 < 0 )
      {
        v25 = 145LL;
        goto LABEL_34;
      }
      v23 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_180364D90,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pv,
              0,
              0);
      v3 = v23;
      if ( v23 < 0 )
      {
        v25 = 151LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v23);
        if ( v24 )
          CoTaskMemFree(v24);
        goto LABEL_41;
      }
      if ( v24 )
        CoTaskMemFree(v24);
    }
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v17 )
      CoTaskMemFree(v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
    if ( v7 )
      CoTaskMemFree(v7);
    if ( v31 )
      CoTaskMemFree(v31);
LABEL_60:
    v3 = 0;
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x6F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ResourceStringById);
  v7 = v32;
LABEL_45:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
  if ( v7 )
    CoTaskMemFree(v7);
  if ( v31 )
    CoTaskMemFree(v31);
LABEL_61:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v36);
  return v3;
}
