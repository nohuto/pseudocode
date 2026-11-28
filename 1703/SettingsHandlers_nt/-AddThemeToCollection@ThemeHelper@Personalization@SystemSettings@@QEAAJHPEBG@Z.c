/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x18019D478
 * Callers:
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18019FE48 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800684A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B8664 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z @ 0x18019DC7C (-CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K1PEAPEAV123@@Z.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x18019DFD8 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18019ECA4 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        const WCHAR *a3)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // r15d
  __int64 v7; // rdx
  SystemSettings::Personalization::ThemeHelper *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  bool v11; // r13
  int ThemeImageCount; // eax
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  __int64 v14; // rdx
  void *v15; // rdi
  unsigned __int16 **v16; // r8
  int ResourceStringById; // eax
  __int64 v18; // rdx
  struct ITheme *v19; // r15
  OLECHAR *v20; // rsi
  DWORD LastError; // ebx
  unsigned __int16 **v22; // r8
  int v23; // eax
  void **cotaskmem_string_nothrow; // rbx
  void *v25; // rbx
  int v26; // eax
  void **v27; // rsi
  unsigned __int16 **v28; // r8
  int v29; // eax
  unsigned __int16 **v30; // r8
  int v31; // eax
  void *v32; // rsi
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rdx
  struct ITheme *v37; // [rsp+58h] [rbp-69h] BYREF
  struct SystemSettings::Personalization::ThemeSettingItem *v38; // [rsp+60h] [rbp-61h] BYREF
  LPVOID v39; // [rsp+68h] [rbp-59h] BYREF
  LPVOID v40; // [rsp+70h] [rbp-51h] BYREF
  LPCWCH lpString2; // [rsp+78h] [rbp-49h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-39h] BYREF
  BSTR v44; // [rsp+90h] [rbp-31h] BYREF
  BSTR v45; // [rsp+98h] [rbp-29h] BYREF
  BSTR v46; // [rsp+A0h] [rbp-21h] BYREF
  unsigned int v47; // [rsp+A8h] [rbp-19h] BYREF
  unsigned int v48; // [rsp+ACh] [rbp-15h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-11h] BYREF
  int v50; // [rsp+B8h] [rbp-9h] BYREF
  int v51; // [rsp+BCh] [rbp-5h] BYREF
  unsigned __int16 *v52[11]; // [rsp+C0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]
  bool v57; // [rsp+140h] [rbp+7Fh]

  v52[3] = (unsigned __int16 *)-2LL;
  v37 = 0LL;
  v4 = *((_QWORD *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v4 + 72LL))(v4, a2, &v37);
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
    goto LABEL_92;
  }
  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v37 + 360LL))(v37, &v50);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 545LL;
    goto LABEL_5;
  }
  if ( v50 == 3 )
    goto LABEL_91;
  v48 = 0;
  v57 = 1;
  bstrString = 0LL;
  if ( (*(int (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v37 + 152LL))(v37, &bstrString) >= 0
    && !SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v8, (const unsigned __int16 *)bstrString)
    || (v57 = 0,
        v9 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v37 + 496LL))(v37, &v48),
        v6 = v9,
        v9 >= 0) )
  {
    v47 = 0;
    v11 = 0;
    if ( (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v37 + 392LL))(v37, &v51) >= 0 && v51 )
    {
      v11 = 1;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v37 + 120LL))(v37, &v47);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 569LL;
        goto LABEL_16;
      }
    }
    v46 = 0LL;
    ThemeImageCount = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v37 + 24LL))(v37, &v46);
    v6 = ThemeImageCount;
    if ( ThemeImageCount < 0 )
    {
      v14 = 574LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeImageCount);
LABEL_71:
      if ( v46 )
        SysFreeString(v46);
      goto LABEL_73;
    }
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v13, v37, (int *)&v38);
    v6 = ThemeImageCount;
    if ( ThemeImageCount < 0 )
    {
      v14 = 578LL;
      goto LABEL_21;
    }
    v45 = 0LL;
    lpString2 = 0LL;
    v15 = 0LL;
    v39 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultText",
                           (STRSAFE_LPWSTR *)&lpString2,
                           v16);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 582LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_65:
      if ( v15 )
        CoTaskMemFree(v15);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( v45 )
        SysFreeString(v45);
      goto LABEL_71;
    }
    v19 = v37;
    v20 = v45;
    if ( v45 )
    {
      LastError = GetLastError();
      SysFreeString(v20);
      SetLastError(LastError);
    }
    v45 = 0LL;
    ResourceStringById = (*(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v19 + 296LL))(v19, &v45);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 583LL;
      goto LABEL_28;
    }
    if ( CompareStringOrdinal(v45, -1, lpString2, -1, 1) == 2 )
    {
      cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, &pszDefault);
      if ( &v39 != cotaskmem_string_nothrow )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v39,
          *cotaskmem_string_nothrow);
        *cotaskmem_string_nothrow = 0LL;
        v15 = v39;
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v39,
        0LL);
      v23 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondarySoundText",
              (STRSAFE_LPWSTR *)&v39,
              v22);
      v6 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x24A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v23);
        v15 = v39;
        goto LABEL_65;
      }
      v15 = v39;
    }
    v25 = 0LL;
    v40 = 0LL;
    v44 = 0LL;
    v26 = (*(__int64 (__fastcall **)(struct ITheme *, const WCHAR *, BSTR *))(*(_QWORD *)v37 + 280LL))(
            v37,
            L"Arrow",
            &v44);
    if ( v26 >= 0 )
    {
      if ( CompareStringOrdinal(a3, -1, v44, -1, 1) == 2 )
      {
        v27 = (void **)wil::make_cotaskmem_string_nothrow(&pv, &pszDefault);
        if ( &v40 != v27 )
        {
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            &v40,
            *v27);
          *v27 = 0LL;
          v25 = v40;
        }
        if ( pv )
          CoTaskMemFree(pv);
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          &v40,
          0LL);
        v29 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryCursorText",
                (STRSAFE_LPWSTR *)&v40,
                v28);
        v6 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x262,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)v29);
          v25 = v40;
LABEL_61:
          if ( v44 )
            SysFreeString(v44);
          if ( v25 )
            CoTaskMemFree(v25);
          goto LABEL_65;
        }
        v25 = v40;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        596LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v26);
    }
    pv = 0LL;
    memset(v52, 0, 24);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    v31 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SecondaryText",
            (STRSAFE_LPWSTR *)&pv,
            v30);
    v6 = v31;
    v32 = pv;
    if ( v31 < 0 )
    {
      v33 = 615LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v33,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v31);
      goto LABEL_59;
    }
    v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (WCHAR **)v52,
            pv,
            (unsigned int)v38,
            v15,
            v25);
    v6 = v31;
    if ( v31 < 0 )
    {
      v33 = 616LL;
      goto LABEL_51;
    }
    v38 = 0LL;
    v49 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    v34 = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
            a2,
            (const unsigned __int16 *)bstrString,
            v48,
            v57,
            (const unsigned __int16 *)v46,
            v52[0],
            v47,
            v11,
            &v38);
    v6 = v34;
    if ( v34 < 0 )
    {
      v35 = 630LL;
LABEL_58:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v35,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
LABEL_59:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
      if ( v32 )
        CoTaskMemFree(v32);
      goto LABEL_61;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v34 = (**(__int64 (__fastcall ***)(struct SystemSettings::Personalization::ThemeSettingItem *, GUID *, __int64 *))v38)(
            v38,
            &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
            &v49);
    v6 = v34;
    if ( v34 < 0 )
    {
      v35 = 631LL;
      goto LABEL_58;
    }
    v34 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 22),
            0,
            v49,
            1);
    v6 = v34;
    if ( v34 < 0 )
    {
      v35 = 632LL;
      goto LABEL_58;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v52);
    if ( v32 )
      CoTaskMemFree(v32);
    if ( v44 )
      SysFreeString(v44);
    if ( v25 )
      CoTaskMemFree(v25);
    if ( v15 )
      CoTaskMemFree(v15);
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
    if ( v45 )
      SysFreeString(v45);
    if ( v46 )
      SysFreeString(v46);
    if ( bstrString )
      SysFreeString(bstrString);
LABEL_91:
    v6 = 0;
    goto LABEL_92;
  }
  v10 = 556LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v9);
LABEL_73:
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_92:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return v6;
}
