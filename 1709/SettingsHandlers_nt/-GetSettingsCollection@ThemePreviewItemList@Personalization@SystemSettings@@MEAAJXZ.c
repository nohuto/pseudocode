/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180168DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180057580 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800890F4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x180167FE0 (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x1801740E4 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18017474C (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1801747F4 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801748E8 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // eax
  unsigned int v4; // r14d
  SystemSettings::Personalization::ThemeHelper *v5; // rcx
  unsigned int CurrentTheme; // eax
  __int64 v7; // rcx
  void *v8; // rbx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 **v12; // r8
  int ResourceStringById; // eax
  LPVOID v14; // rax
  SystemSettings::Personalization::ThemeHelper *v15; // rcx
  unsigned __int16 **v16; // r8
  int v17; // eax
  void *v18; // rsi
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  int ValueW; // eax
  unsigned __int16 **v23; // r8
  int v24; // eax
  void *v25; // rdi
  __int64 v26; // rdx
  bool v28[8]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B8h] BYREF
  struct ITheme *v30; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v31[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v32; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID v33; // [rsp+70h] [rbp-98h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v36[3]; // [rsp+88h] [rbp-80h] BYREF
  RTL_SRWLOCK *v37[3]; // [rsp+A0h] [rbp-68h] BYREF
  _WORD pvData[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v37[1] = (RTL_SRWLOCK *)-2LL;
  v2 = this + 32;
  AcquireSRWLockExclusive(this + 32);
  v37[0] = v2;
  v30 = 0LL;
  v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear((_DWORD *)this[27].Ptr);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x65,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_62;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v5, &v30);
  v4 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)CurrentTheme);
      goto LABEL_62;
    }
    goto LABEL_61;
  }
  v32 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  memset(v36, 0, sizeof(v36));
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v7, v30, &v32);
  v4 = ThemeImageName;
  if ( ThemeImageName < 0 )
  {
    v11 = 109LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)ThemeImageName);
    goto LABEL_46;
  }
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v10, v30, (int *)pcbData);
  v4 = ThemeImageName;
  if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
  {
    v11 = 114LL;
    goto LABEL_17;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v33,
    0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_FormatImage",
                         (STRSAFE_LPWSTR *)&v33,
                         v12);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v8 = v33;
    ThemeImageName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                       (__int64)v36,
                       v33,
                       v32,
                       pcbData[0]);
    v4 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v11 = 117LL;
      goto LABEL_17;
    }
    v14 = (LPVOID)v36[0];
    if ( pcbData[0] == 1 )
      v14 = v32;
    ThemeImageName = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
                       (__int64)this,
                       0,
                       (__int64)&unk_18032604C,
                       (__int64)L"SystemSettings_Personalize_Themes_Background",
                       (__int64)v14,
                       0,
                       0);
    v4 = ThemeImageName;
    if ( ThemeImageName < 0 )
    {
      v11 = 123LL;
      goto LABEL_17;
    }
    v31[0] = 0;
    pv = 0LL;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v15, v30, v31, v28);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v17 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_AutoColor",
            (STRSAFE_LPWSTR *)&pv,
            v16);
    v4 = v17;
    v18 = pv;
    if ( v17 < 0 )
    {
      v19 = 129LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v17);
LABEL_44:
      if ( v18 )
        CoTaskMemFree(v18);
      goto LABEL_46;
    }
    v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1u,
            (__int64)&unk_180325EDC,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)pv,
            !v28[0],
            v31[0]);
    v4 = v17;
    if ( v17 < 0 )
    {
      v19 = 135LL;
      goto LABEL_22;
    }
    bstrString = 0LL;
    v20 = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v30 + 280LL))(v30, &bstrString);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 138LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v20);
LABEL_42:
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_44;
    }
    v20 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2u,
            (__int64)&unk_180326210,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)bstrString,
            0,
            0);
    v4 = v20;
    if ( v20 < 0 )
    {
      v21 = 144LL;
      goto LABEL_41;
    }
    pcbData[0] = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, pcbData);
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW >= 0 )
    {
      v20 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_18032620C,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
              0,
              0);
      v4 = v20;
      if ( v20 < 0 )
      {
        v21 = 165LL;
        goto LABEL_41;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        147LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      *(_QWORD *)pcbData = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)pcbData,
        0LL);
      v24 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_CustomCursor",
              (STRSAFE_LPWSTR *)pcbData,
              v23);
      v4 = v24;
      v25 = *(void **)pcbData;
      if ( v24 < 0 )
      {
        v26 = 150LL;
        goto LABEL_35;
      }
      v24 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_18032620C,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              *(__int64 *)pcbData,
              0,
              0);
      v4 = v24;
      if ( v24 < 0 )
      {
        v26 = 156LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v26,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v24);
        if ( v25 )
          CoTaskMemFree(v25);
        goto LABEL_42;
      }
      if ( v25 )
        CoTaskMemFree(v25);
    }
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v18 )
      CoTaskMemFree(v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
    if ( v8 )
      CoTaskMemFree(v8);
    if ( v32 )
      CoTaskMemFree(v32);
LABEL_61:
    v4 = 0;
    goto LABEL_62;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x74,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ResourceStringById);
  v8 = v33;
LABEL_46:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v36);
  if ( v8 )
    CoTaskMemFree(v8);
  if ( v32 )
    CoTaskMemFree(v32);
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v37);
  return v4;
}
