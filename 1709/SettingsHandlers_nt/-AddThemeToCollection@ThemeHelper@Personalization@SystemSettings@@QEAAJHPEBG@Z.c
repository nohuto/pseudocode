/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180173184
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175950 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800890F4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800B9B2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x1801738C0 (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x180173C30 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1801747F4 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        const WCHAR *a3)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // r15d
  __int64 v7; // rdx
  bool v8; // r13
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  bool v12; // r12
  int ThemeImageCount; // eax
  SystemSettings::Personalization::ThemeHelper *v14; // rcx
  __int64 v15; // rdx
  void *v16; // rdi
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  __int64 v19; // rdx
  struct ITheme *v20; // r15
  OLECHAR *v21; // rsi
  DWORD LastError; // ebx
  unsigned __int16 **v23; // r8
  int v24; // eax
  void *v25; // rbx
  int v26; // eax
  unsigned __int16 **v27; // r8
  int v28; // eax
  unsigned __int16 **v29; // r8
  int v30; // eax
  void *v31; // rsi
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rdx
  struct ITheme *v36; // [rsp+58h] [rbp-69h] BYREF
  struct SystemSettings::Personalization::ThemeSettingItem *v37; // [rsp+60h] [rbp-61h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-51h] BYREF
  LPVOID v40; // [rsp+78h] [rbp-49h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp-41h] BYREF
  unsigned int v42; // [rsp+88h] [rbp-39h] BYREF
  LPVOID v43; // [rsp+90h] [rbp-31h] BYREF
  __int64 v44; // [rsp+98h] [rbp-29h] BYREF
  BSTR v45; // [rsp+A0h] [rbp-21h] BYREF
  LPCWCH v46; // [rsp+A8h] [rbp-19h] BYREF
  BSTR v47; // [rsp+B0h] [rbp-11h] BYREF
  int v48; // [rsp+B8h] [rbp-9h] BYREF
  int v49; // [rsp+BCh] [rbp-5h] BYREF
  unsigned __int16 *v50[11]; // [rsp+C0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]
  unsigned int v55; // [rsp+140h] [rbp+7Fh] BYREF

  v50[3] = (unsigned __int16 *)-2LL;
  v36 = 0LL;
  v4 = *((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v4 + 72LL))(v4, a2, &v36);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 544LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_86;
  }
  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v36 + 344LL))(v36, &v48);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 545LL;
    goto LABEL_5;
  }
  if ( v48 == 3 )
    goto LABEL_85;
  v42 = 0;
  v8 = 1;
  v45 = 0LL;
  if ( (*(int (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v36 + 136LL))(v36, &v45) >= 0
    && !SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v9, (const unsigned __int16 *)v45)
    || (v8 = 0,
        v10 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v36 + 480LL))(v36, &v42),
        v6 = v10,
        v10 >= 0) )
  {
    v55 = 0;
    v12 = 0;
    if ( (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v36 + 376LL))(v36, &v49) >= 0 && v49 )
    {
      v12 = 1;
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v36 + 104LL))(v36, &v55);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 569LL;
        goto LABEL_16;
      }
    }
    v47 = 0LL;
    ThemeImageCount = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v36 + 24LL))(v36, &v47);
    v6 = ThemeImageCount;
    if ( ThemeImageCount < 0 )
    {
      v15 = 574LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeImageCount);
LABEL_65:
      if ( v47 )
        SysFreeString(v47);
      goto LABEL_67;
    }
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v14, v36, (int *)&v37);
    v6 = ThemeImageCount;
    if ( ThemeImageCount != -2147024893 && ThemeImageCount < 0 )
    {
      v15 = 582LL;
      goto LABEL_22;
    }
    bstrString = 0LL;
    lpString2 = 0LL;
    v16 = 0LL;
    v43 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultText",
                           (STRSAFE_LPWSTR *)&lpString2,
                           v17);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 587LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_59:
      if ( v16 )
        CoTaskMemFree(v16);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( bstrString )
        SysFreeString(bstrString);
      goto LABEL_65;
    }
    v20 = v36;
    v21 = bstrString;
    if ( bstrString )
    {
      LastError = GetLastError();
      SysFreeString(v21);
      SetLastError(LastError);
    }
    bstrString = 0LL;
    ResourceStringById = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v20 + 280LL))(v20, &bstrString);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 588LL;
      goto LABEL_29;
    }
    if ( CompareStringOrdinal(bstrString, -1, lpString2, -1, 1) == 2 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        &PreviousValue,
        -1LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v43,
        pv);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v43,
        0LL);
      v24 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondarySoundText",
              (STRSAFE_LPWSTR *)&v43,
              v23);
      v6 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x24F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v24);
        v16 = v43;
        goto LABEL_59;
      }
    }
    v25 = 0LL;
    v40 = 0LL;
    v46 = 0LL;
    v26 = (*(__int64 (__fastcall **)(struct ITheme *, const WCHAR *, LPCWCH *))(*(_QWORD *)v36 + 264LL))(
            v36,
            L"Arrow",
            &v46);
    v16 = v43;
    if ( v26 >= 0 )
    {
      if ( CompareStringOrdinal(a3, -1, v46, -1, 1) == 2 )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          &PreviousValue,
          -1LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v40,
          pv);
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v40,
          0LL);
        v28 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryCursorText",
                (STRSAFE_LPWSTR *)&v40,
                v27);
        v6 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x267,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v28);
          v25 = v40;
LABEL_55:
          if ( v46 )
            SysFreeString((BSTR)v46);
          if ( v25 )
            CoTaskMemFree(v25);
          goto LABEL_59;
        }
      }
      v25 = v40;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        601LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v26);
    }
    pv = 0LL;
    memset(v50, 0, 24);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v30 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryText",
            (STRSAFE_LPWSTR *)&pv,
            v29);
    v6 = v30;
    v31 = pv;
    if ( v30 < 0 )
    {
      v32 = 620LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v32,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v30);
      goto LABEL_53;
    }
    v30 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)v50,
            pv,
            (unsigned int)v37,
            v16,
            v25);
    v6 = v30;
    if ( v30 < 0 )
    {
      v32 = 621LL;
      goto LABEL_45;
    }
    v37 = 0LL;
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    v33 = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
            a2,
            (const unsigned __int16 *)v45,
            v42,
            v8,
            (const unsigned __int16 *)v47,
            v50[0],
            v55,
            v12,
            &v37);
    v6 = v33;
    if ( v33 < 0 )
    {
      v34 = 635LL;
LABEL_52:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v34,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
LABEL_53:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v50);
      if ( v31 )
        CoTaskMemFree(v31);
      goto LABEL_55;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v33 = (**(__int64 (__fastcall ***)(struct SystemSettings::Personalization::ThemeSettingItem *, GUID *, __int64 *))v37)(
            v37,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v44);
    v6 = v33;
    if ( v33 < 0 )
    {
      v34 = 636LL;
      goto LABEL_52;
    }
    v33 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 22),
            0,
            v44,
            1);
    v6 = v33;
    if ( v33 < 0 )
    {
      v34 = 637LL;
      goto LABEL_52;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v50);
    if ( v31 )
      CoTaskMemFree(v31);
    if ( v46 )
      SysFreeString((BSTR)v46);
    if ( v25 )
      CoTaskMemFree(v25);
    if ( v16 )
      CoTaskMemFree(v16);
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v47 )
      SysFreeString(v47);
    if ( v45 )
      SysFreeString(v45);
LABEL_85:
    v6 = 0;
    goto LABEL_86;
  }
  v11 = 556LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v10);
LABEL_67:
  if ( v45 )
    SysFreeString(v45);
LABEL_86:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return v6;
}
