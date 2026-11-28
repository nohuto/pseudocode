/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18019ED98
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180192B80 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005AB18 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800745A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x18019DFD8 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1802896C0 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(__int64 a1, __int64 a2, void **a3)
{
  int ResourceStringById; // ebx
  __int64 v6; // rdx
  __int64 v8; // rax
  unsigned __int16 **v9; // r8
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rax
  unsigned __int16 **v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int16 **v16; // r8
  WCHAR *FileNameW; // rax
  WCHAR *v18; // rbx
  void **cotaskmem_string_nothrow; // rax
  void **v20; // rbx
  __int64 v21; // rdx
  void **v22; // rax
  void **v23; // rbx
  __int64 v24; // rax
  unsigned __int16 **v25; // r8
  BSTR bstrString; // [rsp+38h] [rbp-D0h] BYREF
  void **v27; // [rsp+40h] [rbp-C8h] BYREF
  void *v28; // [rsp+48h] [rbp-C0h]
  int v29; // [rsp+50h] [rbp-B8h]
  int v30; // [rsp+58h] [rbp-B0h] BYREF
  int v31; // [rsp+5Ch] [rbp-ACh] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR String2[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  pv[1] = (LPVOID)-2LL;
  ResourceStringById = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 248LL))(a2, &v30);
  if ( ResourceStringById < 0 )
  {
    v6 = 289LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return (unsigned int)ResourceStringById;
  }
  ResourceStringById = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 408LL))(a2, &v31);
  if ( ResourceStringById < 0 )
  {
    v6 = 290LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v30) && !v31 )
  {
    bstrString = 0LL;
    if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)a2 + 152LL))(a2, &bstrString) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v10, bstrString) )
    {
      v24 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
              (__int64)&v27,
              (__int64)a3);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SolidColor",
                             (STRSAFE_LPWSTR *)(v24 + 8),
                             v25);
      if ( (_BYTE)v29 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v27,
          v28);
      if ( ResourceStringById >= 0 )
        goto LABEL_49;
      v14 = 339LL;
    }
    else
    {
      if ( !(unsigned int)SHExpandEnvironmentStringsW(
                            L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
                            String2,
                            260LL) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x133,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          v11);
        goto LABEL_28;
      }
      if ( CompareStringOrdinal(bstrString, -1, String2, -1, 1) != 2 )
      {
LABEL_28:
        FileNameW = PathFindFileNameW(bstrString);
        v18 = FileNameW;
        if ( FileNameW )
        {
          PathRemoveExtensionW(FileNameW);
          cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(pv, v18);
          v20 = cotaskmem_string_nothrow;
          if ( a3 != cotaskmem_string_nothrow )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              a3,
              *cotaskmem_string_nothrow);
            *v20 = 0LL;
          }
          if ( pv[0] )
            CoTaskMemFree(pv[0]);
          if ( !*a3 )
          {
            v21 = 327LL;
LABEL_41:
            ResourceStringById = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v21,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)0x8007000ELL);
            goto LABEL_47;
          }
        }
        else
        {
          v22 = (void **)wil::make_cotaskmem_string_nothrow(pv, bstrString);
          v23 = v22;
          if ( a3 != v22 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              a3,
              *v22);
            *v23 = 0LL;
          }
          if ( pv[0] )
            CoTaskMemFree(pv[0]);
          if ( !*a3 )
          {
            v21 = 332LL;
            goto LABEL_41;
          }
        }
LABEL_49:
        if ( bstrString )
          SysFreeString(bstrString);
        return 0LL;
      }
      if ( IsOS(0x1Du) )
      {
        v12 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                (__int64)&v27,
                (__int64)a3);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                               (STRSAFE_LPWSTR *)(v12 + 8),
                               v13);
        if ( (_BYTE)v29 )
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            v27,
            v28);
        if ( ResourceStringById >= 0 )
          goto LABEL_49;
        v14 = 312LL;
      }
      else
      {
        v15 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                (__int64)&v27,
                (__int64)a3);
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultClientName",
                               (STRSAFE_LPWSTR *)(v15 + 8),
                               v16);
        if ( (_BYTE)v29 )
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            v27,
            v28);
        if ( ResourceStringById >= 0 )
          goto LABEL_49;
        v14 = 316LL;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_47:
    if ( bstrString )
      SysFreeString(bstrString);
    return (unsigned int)ResourceStringById;
  }
  v8 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
         (__int64)&v27,
         (__int64)a3);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Slideshow",
                         (STRSAFE_LPWSTR *)(v8 + 8),
                         v9);
  if ( (_BYTE)v29 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v27,
      v28);
  if ( ResourceStringById < 0 )
  {
    v6 = 295LL;
    goto LABEL_3;
  }
  return 0LL;
}
