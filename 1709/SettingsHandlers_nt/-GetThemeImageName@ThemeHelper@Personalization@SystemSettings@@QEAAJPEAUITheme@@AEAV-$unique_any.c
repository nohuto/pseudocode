/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801748E8
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180168DE0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800713A0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800B9B2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x180173C30 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1802384AC (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(__int64 a1, __int64 a2, void **a3)
{
  int v5; // esi
  __int64 v6; // rdx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // ebx
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  unsigned __int16 **v11; // r8
  const char *v12; // r9
  unsigned __int16 **v13; // r8
  __int64 v14; // rdx
  WCHAR *FileNameW; // rax
  WCHAR *v16; // rdi
  void *v17; // rcx
  __int64 v18; // rdx
  void *v19; // rcx
  void **v20; // [rsp+38h] [rbp-D0h]
  void **v21; // [rsp+38h] [rbp-D0h]
  void **v22; // [rsp+38h] [rbp-D0h]
  STRSAFE_LPWSTR v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h]
  LPCWCH lpString1; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+60h] [rbp-A8h] BYREF
  int v28; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h]
  WCHAR String2[264]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v29 = -2LL;
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 232LL))(a2, &v27);
  if ( v5 < 0 )
  {
    v6 = 289LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 392LL))(a2, &v28);
  if ( v5 < 0 )
  {
    v6 = 290LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v27) && !v28 )
  {
    lpString1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)a2 + 136LL))(a2, &lpString1) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v10, lpString1) )
    {
      v22 = a3;
      v23 = 0LL;
      LOBYTE(v24) = 1;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_SolidColor",
                             &v23,
                             v11);
      if ( (_BYTE)v24 )
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          v22,
          v23);
      if ( ResourceStringById >= 0 )
        goto LABEL_51;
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
          v12);
        goto LABEL_28;
      }
      if ( CompareStringOrdinal(lpString1, -1, String2, -1, 1) != 2 )
      {
LABEL_28:
        FileNameW = PathFindFileNameW(lpString1);
        v16 = FileNameW;
        if ( FileNameW )
        {
          PathRemoveExtensionW(FileNameW);
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            v16,
            -1LL);
          if ( a3 == &pv )
          {
            v17 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              a3,
              pv);
            v17 = 0LL;
          }
          if ( v17 )
            CoTaskMemFree(v17);
          if ( !*a3 )
          {
            v18 = 327LL;
LABEL_43:
            ResourceStringById = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v18,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              (const char *)0x8007000ELL);
            goto LABEL_49;
          }
        }
        else
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
            &pv,
            lpString1,
            -1LL);
          if ( a3 == &pv )
          {
            v19 = pv;
          }
          else
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
              a3,
              pv);
            v19 = 0LL;
          }
          if ( v19 )
            CoTaskMemFree(v19);
          if ( !*a3 )
          {
            v18 = 332LL;
            goto LABEL_43;
          }
        }
LABEL_51:
        if ( lpString1 )
          SysFreeString((BSTR)lpString1);
        return 0LL;
      }
      v21 = a3;
      v23 = 0LL;
      LOBYTE(v24) = 1;
      if ( IsOS(0x1Du) )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                               &v23,
                               v13);
        if ( (_BYTE)v24 )
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            v21,
            v23);
        if ( ResourceStringById >= 0 )
          goto LABEL_51;
        v14 = 312LL;
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_DefaultClientName",
                               &v23,
                               v13);
        if ( (_BYTE)v24 )
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            v21,
            v23);
        if ( ResourceStringById >= 0 )
          goto LABEL_51;
        v14 = 316LL;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
LABEL_49:
    if ( lpString1 )
      SysFreeString((BSTR)lpString1);
    return (unsigned int)ResourceStringById;
  }
  v20 = a3;
  v23 = 0LL;
  LOBYTE(v24) = 1;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Slideshow",
                         &v23,
                         v8);
  if ( (_BYTE)v24 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      v20,
      v23);
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x127,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)ResourceStringById);
    return (unsigned int)ResourceStringById;
  }
  return 0LL;
}
