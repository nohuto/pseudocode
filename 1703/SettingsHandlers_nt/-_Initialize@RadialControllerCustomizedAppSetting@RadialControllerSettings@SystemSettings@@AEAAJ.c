/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x1801EDE84
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x1801EB3D0 (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180082BE0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180194858 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801C1684 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     _anonymous_namespace_::GetAppBackgroundColor @ 0x1801EB814 (_anonymous_namespace_--GetAppBackgroundColor.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801ECD14 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     _anonymous_namespace_::IsDesktopApp @ 0x1801ED258 (_anonymous_namespace_--IsDesktopApp.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180261974 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        const WCHAR **a2)
{
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rbx
  void **cotaskmem_string_nothrow; // rax
  void **v6; // r14
  PCWSTR *v7; // rdi
  bool v8; // r14
  __int64 v9; // rdx
  int AppBackgroundColor; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  WCHAR *v13; // rdx
  void **v14; // rax
  void **v15; // rdi
  bool v16; // bl
  WCHAR *LastPathSegment; // rax
  void **v18; // rax
  void **v19; // rdi
  bool v20; // bl
  int v21; // eax
  WCHAR *StringRawBuffer; // rax
  void **v23; // rax
  void **v24; // rdi
  bool v25; // bl
  WCHAR *v26; // rdx
  void **v27; // rax
  void **v28; // rdi
  bool v29; // bl
  void **v30; // rax
  void **v31; // rdi
  bool v32; // bl
  int v33; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v37; // [rsp+88h] [rbp+48h] BYREF
  struct IShellItem2 *ppv; // [rsp+90h] [rbp+50h] BYREF
  LPVOID p_pv; // [rsp+98h] [rbp+58h] BYREF

  ppv = 0LL;
  v4 = 0LL;
  v37 = 0LL;
  *((_BYTE *)this + 300) = anonymous_namespace_::IsDesktopApp(a2[1], (const unsigned __int16 *)a2);
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, a2[1]);
  v6 = cotaskmem_string_nothrow;
  v7 = (PCWSTR *)((char *)this + 240);
  if ( (void **)((char *)this + 240) != cotaskmem_string_nothrow )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 30,
      *cotaskmem_string_nothrow);
    *v6 = 0LL;
  }
  v8 = *v7 == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v8 )
  {
    v9 = 260LL;
LABEL_54:
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_58;
  }
  if ( !*((_BYTE *)this + 300) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    AppBackgroundColor = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           *v7,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           (void **)&ppv);
    v11 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v12 = 264LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)AppBackgroundColor);
      goto LABEL_58;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    AppBackgroundColor = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v37);
    v11 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v12 = 265LL;
      goto LABEL_16;
    }
    p_pv = &pv;
    v4 = v37;
    pv = v37;
    if ( v37 )
      (*(void (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v37 + 8LL))(v37);
    AppBackgroundColor = anonymous_namespace_::GetAppBackgroundColor((__int64 *)&pv, (unsigned int *)this + 74);
    v11 = AppBackgroundColor;
    if ( AppBackgroundColor < 0 )
    {
      v12 = 266LL;
      goto LABEL_16;
    }
  }
  v13 = (WCHAR *)a2[2];
  if ( v13 )
  {
    v14 = (void **)wil::make_cotaskmem_string_nothrow(&pv, v13);
    v15 = v14;
    if ( (void **)((char *)this + 248) != v14 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 31,
        *v14);
      *v15 = 0LL;
    }
    v16 = *((_QWORD *)this + 31) == 0LL;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v16 )
    {
      v9 = 271LL;
      goto LABEL_54;
    }
    goto LABEL_41;
  }
  if ( *((_BYTE *)this + 300) )
  {
    LastPathSegment = (WCHAR *)wil::FindLastPathSegment(a2[1], 0LL);
    v18 = (void **)wil::make_cotaskmem_string_nothrow(&pv, LastPathSegment);
    v19 = v18;
    if ( (void **)((char *)this + 248) != v18 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 31,
        *v18);
      *v19 = 0LL;
    }
    v20 = *((_QWORD *)this + 31) == 0LL;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v20 )
    {
      v9 = 279LL;
      goto LABEL_54;
    }
    goto LABEL_41;
  }
  pv = 0LL;
  WindowsDeleteString(0LL);
  pv = 0LL;
  v21 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, LPVOID *))(*(_QWORD *)v4 + 48LL))(
          v4,
          &pv);
  v11 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v21);
LABEL_39:
    WindowsDeleteString((HSTRING)pv);
    pv = 0LL;
    goto LABEL_58;
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
  v23 = (void **)wil::make_cotaskmem_string_nothrow(&p_pv, StringRawBuffer);
  v24 = v23;
  if ( (void **)((char *)this + 248) != v23 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 31,
      *v23);
    *v24 = 0LL;
  }
  v25 = *((_QWORD *)this + 31) == 0LL;
  if ( p_pv )
    CoTaskMemFree(p_pv);
  if ( v25 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_39;
  }
  WindowsDeleteString((HSTRING)pv);
  pv = 0LL;
LABEL_41:
  v26 = (WCHAR *)a2[4];
  if ( v26 )
  {
    v27 = (void **)wil::make_cotaskmem_string_nothrow(&pv, v26);
    v28 = v27;
    if ( (void **)((char *)this + 256) != v27 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 32,
        *v27);
      *v28 = 0LL;
    }
    v29 = *((_QWORD *)this + 32) == 0LL;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v29 )
    {
      v9 = 291LL;
      goto LABEL_54;
    }
  }
  else
  {
    v30 = (void **)wil::make_cotaskmem_string_nothrow(&pv, &pszDefault);
    v31 = v30;
    if ( (void **)((char *)this + 256) != v30 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 32,
        *v30);
      *v31 = 0LL;
    }
    v32 = *((_QWORD *)this + 32) == 0LL;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v32 )
    {
      v9 = 296LL;
      goto LABEL_54;
    }
  }
  v33 = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::InitializeToolSummary(this);
  if ( v33 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      299LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)v33);
  *((_BYTE *)this + 301) = 1;
  v11 = 0;
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v11;
}
