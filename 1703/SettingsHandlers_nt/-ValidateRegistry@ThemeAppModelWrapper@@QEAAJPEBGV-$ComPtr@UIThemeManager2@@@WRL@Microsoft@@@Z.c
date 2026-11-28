/*
 * XREFs of ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18028FD48
 * Callers:
 *     _lambda_a98d849a974e878ad8b9eed2b7837d35_::operator() @ 0x18019D0E8 (_lambda_a98d849a974e878ad8b9eed2b7837d35_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028D060 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18028DCB4 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18028F964 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x180290C4C (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 *     ?_Reallocate@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@IEAAX_K@Z @ 0x1802911D8 (-_Reallocate@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ?push_back@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18029134C (-push_back@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTask.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall ThemeAppModelWrapper::ValidateRegistry(__int64 *a1, __int64 a2, __int64 *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // r15d
  LPVOID *v10; // rsi
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // r12d
  LPVOID *v14; // rdi
  int v15; // eax
  LPVOID *v16; // rdi
  _QWORD *cotaskmem_string_nothrow; // rax
  LPVOID *v18; // rdi
  unsigned __int32 v19; // eax
  LPVOID *v20; // rdi
  unsigned int v21; // r15d
  LPVOID *v22; // rdi
  DWORD v23; // r12d
  unsigned __int32 v24; // eax
  LPVOID *v25; // rdi
  unsigned int v26; // r15d
  LPVOID *v27; // rdi
  int ThemeNameFromAppxName; // eax
  LPVOID *v29; // rdi
  char v30; // r15
  int v31; // edi
  int AllThemes; // eax
  LPVOID *v33; // rdi
  int v34; // eax
  LPVOID *v35; // rdi
  unsigned int v36; // r15d
  HSTRING v37; // rdi
  int v38; // eax
  unsigned int v39; // r13d
  LPVOID *v40; // rdi
  __int64 v41; // rdi
  int v42; // eax
  LPVOID *v43; // rdi
  const WCHAR *StringRawBuffer; // rax
  HSTRING v45; // rcx
  int v46; // eax
  LPVOID *v47; // rdi
  const WCHAR *v48; // rax
  HSTRING v49; // rcx
  int v50; // eax
  LPVOID *v51; // rdi
  HSTRING string; // [rsp+40h] [rbp-558h] BYREF
  __int128 v53; // [rsp+48h] [rbp-550h] BYREF
  __int64 v54; // [rsp+58h] [rbp-540h]
  HKEY hKey; // [rsp+60h] [rbp-538h] BYREF
  HSTRING v56; // [rsp+68h] [rbp-530h] BYREF
  __int64 v57; // [rsp+70h] [rbp-528h] BYREF
  __int64 v58; // [rsp+78h] [rbp-520h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp-518h] BYREF
  DWORD cchValueName; // [rsp+88h] [rbp-510h] BYREF
  int v61; // [rsp+8Ch] [rbp-50Ch] BYREF
  unsigned int v62; // [rsp+90h] [rbp-508h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-500h] BYREF
  int v64; // [rsp+A0h] [rbp-4F8h]
  int v65; // [rsp+A4h] [rbp-4F4h]
  unsigned int i; // [rsp+A8h] [rbp-4F0h]
  DWORD v67; // [rsp+ACh] [rbp-4ECh]
  HSTRING v68; // [rsp+B0h] [rbp-4E8h] BYREF
  LPVOID *v69; // [rsp+B8h] [rbp-4E0h]
  LPVOID *v70; // [rsp+C0h] [rbp-4D8h]
  LPVOID *v71; // [rsp+C8h] [rbp-4D0h]
  LPVOID *v72; // [rsp+D0h] [rbp-4C8h]
  LPVOID *v73; // [rsp+D8h] [rbp-4C0h]
  LPVOID *v74; // [rsp+E0h] [rbp-4B8h]
  LPVOID *v75; // [rsp+E8h] [rbp-4B0h]
  __int64 *v76; // [rsp+F0h] [rbp-4A8h]
  LPVOID *v77; // [rsp+F8h] [rbp-4A0h]
  LPVOID *v78; // [rsp+100h] [rbp-498h]
  LPVOID *v79; // [rsp+108h] [rbp-490h]
  LPVOID *v80; // [rsp+110h] [rbp-488h]
  LPVOID *v81; // [rsp+118h] [rbp-480h]
  LPVOID *v82; // [rsp+120h] [rbp-478h]
  __int64 *v83; // [rsp+128h] [rbp-470h]
  LPVOID *v84; // [rsp+130h] [rbp-468h]
  __int64 v85; // [rsp+138h] [rbp-460h]
  WCHAR ValueName[264]; // [rsp+140h] [rbp-458h] BYREF
  WCHAR String1[264]; // [rsp+350h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  v85 = -2LL;
  v76 = a1;
  v83 = a3;
  v4 = ValidateRegistryRootState((const unsigned __int16 *)a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xC6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    return v5;
  }
  v53 = 0LL;
  v54 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 64LL))(*a3, &v61);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xCA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    return v8;
  }
  if ( v61 )
  {
    if ( (unsigned __int64)v61 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::_Reallocate(&v53);
  }
  v9 = 0;
  v64 = 0;
  v10 = (LPVOID *)v53;
  while ( (int)v9 < v61 )
  {
    v57 = 0LL;
    v11 = *a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 72LL))(v11, v9, &v57);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      if ( v10 )
      {
        v14 = v10;
        v84 = v10;
        while ( v14 != *((LPVOID **)&v53 + 1) )
        {
          if ( *v14 )
            CoTaskMemFree(*v14);
          v84 = ++v14;
        }
        goto LABEL_18;
      }
      goto LABEL_19;
    }
    bstrString = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v57 + 24LL))(v57, &bstrString);
    v13 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v15);
      if ( bstrString )
        SysFreeString(bstrString);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      if ( v10 )
      {
        v16 = v10;
        v69 = v10;
        while ( v16 != *((LPVOID **)&v53 + 1) )
        {
          if ( *v16 )
            CoTaskMemFree(*v16);
          v69 = ++v16;
        }
LABEL_18:
        operator delete(v10);
        v53 = 0LL;
        v54 = 0LL;
      }
LABEL_19:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
      return v13;
    }
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&pv, bstrString);
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::push_back(
      &v53,
      cotaskmem_string_nothrow);
    if ( pv )
      CoTaskMemFree(pv);
    v10 = (LPVOID *)v53;
    if ( !*(_QWORD *)(v53 + 8LL * (int)v9) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)0x8007000ELL);
      if ( bstrString )
        SysFreeString(bstrString);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      if ( v10 )
      {
        v18 = v10;
        v70 = v10;
        while ( v18 != *((LPVOID **)&v53 + 1) )
        {
          if ( *v18 )
            CoTaskMemFree(*v18);
          v70 = ++v18;
        }
        operator delete(v10);
        v53 = 0LL;
        v54 = 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
      return 2147942414LL;
    }
    if ( bstrString )
      SysFreeString(bstrString);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    v64 = ++v9;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v19 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
          0,
          1u,
          &hKey);
  if ( v19 == 2 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
    {
      v20 = v10;
      v71 = v10;
      while ( v20 != *((LPVOID **)&v53 + 1) )
      {
        if ( *v20 )
          CoTaskMemFree(*v20);
        v71 = ++v20;
      }
      operator delete(v10);
      v53 = 0LL;
      v54 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    return 0LL;
  }
  if ( v19 )
  {
    v21 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xDF,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v19);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
    {
      v22 = v10;
      v72 = v10;
      while ( v22 != *((LPVOID **)&v53 + 1) )
      {
        if ( *v22 )
          CoTaskMemFree(*v22);
        v72 = ++v22;
      }
      operator delete(v10);
      v53 = 0LL;
      v54 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    return v21;
  }
  v23 = 0;
  v67 = 0;
LABEL_68:
  cchValueName = 260;
  v24 = RegEnumValueW(hKey, v23, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
  if ( v24 == 259 )
  {
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
    {
      v25 = v10;
      v73 = v10;
      while ( v25 != *((LPVOID **)&v53 + 1) )
      {
        if ( *v25 )
          CoTaskMemFree(*v25);
        v73 = ++v25;
      }
      operator delete(v10);
      v53 = 0LL;
      v54 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    return 0LL;
  }
  if ( v24 )
  {
    v26 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xED,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)v24);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
    {
      v27 = v10;
      v74 = v10;
      while ( v27 != *((LPVOID **)&v53 + 1) )
      {
        if ( *v27 )
          CoTaskMemFree(*v27);
        v74 = ++v27;
      }
      goto LABEL_169;
    }
    goto LABEL_170;
  }
  cchValueName = 260;
  ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(ValueName, (BYTE *)String1, &cchValueName);
  v26 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemeNameFromAppxName);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
    {
      v29 = v10;
      v75 = v10;
      while ( v29 != *((LPVOID **)&v53 + 1) )
      {
        if ( *v29 )
          CoTaskMemFree(*v29);
        v75 = ++v29;
      }
      goto LABEL_169;
    }
    goto LABEL_170;
  }
  v30 = 0;
  v31 = 0;
  v65 = 0;
  while ( v31 < v61 )
  {
    if ( CompareStringOrdinal(ValueName, -1, (LPCWCH)v10[v31], -1, 0) == 2
      || CompareStringOrdinal(String1, -1, (LPCWCH)v10[v31], -1, 0) == 2 )
    {
      v30 = 1;
      break;
    }
    v65 = ++v31;
  }
  if ( v30 )
    goto LABEL_173;
  v56 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  AllThemes = ThemeAppModelWrapper::FindAllThemes(v76, &v56);
  v26 = AllThemes;
  if ( AllThemes < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x102,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)AllThemes);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
    {
      v33 = v10;
      v77 = v10;
      while ( v33 != *((LPVOID **)&v53 + 1) )
      {
        if ( *v33 )
          CoTaskMemFree(*v33);
        v77 = ++v33;
      }
      goto LABEL_169;
    }
    goto LABEL_170;
  }
  v34 = (*(__int64 (__fastcall **)(HSTRING, unsigned int *))(*(_QWORD *)v56 + 56LL))(v56, &v62);
  v26 = v34;
  if ( v34 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x104,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v10 )
    {
      v35 = v10;
      v78 = v10;
      while ( v35 != *((LPVOID **)&v53 + 1) )
      {
        if ( *v35 )
          CoTaskMemFree(*v35);
        v78 = ++v35;
      }
      goto LABEL_169;
    }
    goto LABEL_170;
  }
  v57 = 0LL;
  v36 = 0;
  for ( i = 0; ; i = v36 )
  {
    if ( v36 >= v62 )
      goto LABEL_172;
    v58 = 0LL;
    v37 = v56;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    v38 = (*(__int64 (__fastcall **)(HSTRING, _QWORD, __int64 *))(*(_QWORD *)v37 + 48LL))(v37, v36, &v58);
    v39 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x10B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      WindowsDeleteString(0LL);
      v57 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v10 )
      {
        v40 = v10;
        v79 = v10;
        while ( v40 != *((LPVOID **)&v53 + 1) )
        {
          if ( *v40 )
            CoTaskMemFree(*v40);
          v79 = ++v40;
        }
        goto LABEL_133;
      }
      goto LABEL_134;
    }
    v41 = v58;
    WindowsDeleteString(0LL);
    string = 0LL;
    v42 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 144LL))(v41, &string);
    v39 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x10D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v42);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
      WindowsDeleteString(0LL);
      v57 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v10 )
      {
        v43 = v10;
        v80 = v10;
        while ( v43 != *((LPVOID **)&v53 + 1) )
        {
          if ( *v43 )
            CoTaskMemFree(*v43);
          v80 = ++v43;
        }
LABEL_133:
        operator delete(v10);
        v53 = 0LL;
        v54 = 0LL;
      }
LABEL_134:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
      return v39;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, ValueName, -1, 0) == 2 )
    {
      bstrString = (BSTR)&v68;
      v45 = v56;
      v68 = v56;
      if ( v56 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v56 + 8LL))(v56);
      v46 = ThemeAppModelWrapper::UninstallTheme(v45, ValueName, (__int64 *)&v68);
      v26 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x110,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v46);
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
        WindowsDeleteString(0LL);
        v57 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v10 )
        {
          v47 = v10;
          v81 = v10;
          while ( v47 != *((LPVOID **)&v53 + 1) )
          {
            if ( *v47 )
              CoTaskMemFree(*v47);
            v81 = ++v47;
          }
          goto LABEL_169;
        }
        goto LABEL_170;
      }
LABEL_156:
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
LABEL_172:
      WindowsDeleteString(0LL);
      v57 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
LABEL_173:
      v67 = ++v23;
      goto LABEL_68;
    }
    v48 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v48, -1, String1, -1, 0) == 2 )
      break;
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
    ++v36;
  }
  bstrString = (BSTR)&pv;
  v49 = v56;
  pv = v56;
  if ( v56 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v56 + 8LL))(v56);
  v50 = ThemeAppModelWrapper::UninstallTheme(v49, String1, (__int64 *)&pv);
  v26 = v50;
  if ( v50 >= 0 )
    goto LABEL_156;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x115,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)(unsigned int)v50);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v58);
  WindowsDeleteString(0LL);
  v57 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v10 )
  {
    v51 = v10;
    v82 = v10;
    while ( v51 != *((LPVOID **)&v53 + 1) )
    {
      if ( *v51 )
        CoTaskMemFree(*v51);
      v82 = ++v51;
    }
LABEL_169:
    operator delete(v10);
    v53 = 0LL;
    v54 = 0LL;
  }
LABEL_170:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return v26;
}
