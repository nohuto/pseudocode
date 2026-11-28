/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801C18F0
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801BF134 (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180081A60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800B9B2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801968DC (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801BF5A4 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801C0974 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801C0E68 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x18021EDA8 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        const WCHAR **a2)
{
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rbx
  PCWSTR *v5; // rdi
  void *v6; // rcx
  PCWSTR v7; // r14
  __int64 v8; // rdx
  int AppBackgroundColor; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  WCHAR *v12; // rdx
  void *v13; // rcx
  __int64 v14; // rbx
  WCHAR *LastPathSegment; // rax
  void *v16; // rcx
  __int64 v17; // rbx
  int v18; // eax
  WCHAR *StringRawBuffer; // rax
  void *v20; // rcx
  __int64 v21; // rbx
  WCHAR *v22; // rdx
  void *v23; // rcx
  __int64 v24; // rbx
  void *v25; // rcx
  __int64 v26; // rbx
  int v27; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v31; // [rsp+88h] [rbp+48h] BYREF
  struct IShellItem2 *ppv; // [rsp+90h] [rbp+50h] BYREF
  LPVOID v33; // [rsp+98h] [rbp+58h] BYREF

  ppv = 0LL;
  v4 = 0LL;
  v31 = 0LL;
  *((_BYTE *)this + 316) = anonymous_namespace_::IsDesktopApp(a2[1], (const unsigned __int16 *)a2);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    a2[1],
    -1LL);
  v5 = (PCWSTR *)((char *)this + 256);
  if ( (LPVOID *)((char *)this + 256) == &pv )
  {
    v6 = pv;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 32,
      pv);
    v6 = 0LL;
  }
  v7 = *v5;
  if ( v6 )
    CoTaskMemFree(v6);
  if ( !v7 )
  {
    v8 = 260LL;
LABEL_60:
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_64;
  }
  if ( !*((_BYTE *)this + 316) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    AppBackgroundColor = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           *v5,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           (void **)&ppv);
    v10 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v11 = 264LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)AppBackgroundColor);
      goto LABEL_64;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    AppBackgroundColor = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v31);
    v10 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v11 = 265LL;
      goto LABEL_17;
    }
    v4 = v31;
    pv = v31;
    if ( v31 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v31 + 8LL))(v31);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor((__int64 *)&pv, (unsigned int *)this + 78);
    v10 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v11 = 266LL;
      goto LABEL_17;
    }
  }
  v12 = (WCHAR *)a2[2];
  if ( v12 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v12,
      -1LL);
    if ( (LPVOID *)((char *)this + 264) == &pv )
    {
      v13 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 33,
        pv);
      v13 = 0LL;
    }
    v14 = *((_QWORD *)this + 33);
    if ( v13 )
      CoTaskMemFree(v13);
    if ( !v14 )
    {
      v8 = 271LL;
      goto LABEL_60;
    }
    goto LABEL_45;
  }
  if ( *((_BYTE *)this + 316) )
  {
    LastPathSegment = (WCHAR *)wil::FindLastPathSegment(a2[1], 0LL);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      LastPathSegment,
      -1LL);
    if ( (LPVOID *)((char *)this + 264) == &pv )
    {
      v16 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 33,
        pv);
      v16 = 0LL;
    }
    v17 = *((_QWORD *)this + 33);
    if ( v16 )
      CoTaskMemFree(v16);
    if ( !v17 )
    {
      v8 = 279LL;
      goto LABEL_60;
    }
    goto LABEL_45;
  }
  pv = 0LL;
  WindowsDeleteString(0LL);
  pv = 0LL;
  v18 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, LPVOID *))(*(_QWORD *)v4 + 48LL))(
          v4,
          &pv);
  v10 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v18);
LABEL_43:
    WindowsDeleteString((HSTRING)pv);
    goto LABEL_64;
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &v33,
    StringRawBuffer,
    -1LL);
  if ( (LPVOID *)((char *)this + 264) == &v33 )
  {
    v20 = v33;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 33,
      v33);
    v20 = 0LL;
  }
  v21 = *((_QWORD *)this + 33);
  if ( v20 )
    CoTaskMemFree(v20);
  if ( !v21 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_43;
  }
  WindowsDeleteString((HSTRING)pv);
LABEL_45:
  v22 = (WCHAR *)a2[4];
  if ( v22 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v22,
      -1LL);
    if ( (LPVOID *)((char *)this + 272) == &pv )
    {
      v23 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 34,
        pv);
      v23 = 0LL;
    }
    v24 = *((_QWORD *)this + 34);
    if ( v23 )
      CoTaskMemFree(v23);
    if ( !v24 )
    {
      v8 = 291LL;
      goto LABEL_60;
    }
  }
  else
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      &PreviousValue,
      -1LL);
    if ( (LPVOID *)((char *)this + 272) == &pv )
    {
      v25 = pv;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 34,
        pv);
      v25 = 0LL;
    }
    v26 = *((_QWORD *)this + 34);
    if ( v25 )
      CoTaskMemFree(v25);
    if ( !v26 )
    {
      v8 = 296LL;
      goto LABEL_60;
    }
  }
  v27 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v27 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      299LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v27);
  *((_BYTE *)this + 317) = 1;
  v10 = 0;
LABEL_64:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v10;
}
