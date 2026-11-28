/*
 * XREFs of ?_Initialize@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJAEBURadialControllerNotificationItem@23@@Z @ 0x18023F98C
 * Callers:
 *     ?CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SAJAEAURadialControllerNotificationItem@23@PEAPEAV123@@Z @ 0x18023DB28 (-CreateInstance@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@SA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1800CF7E4 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18023D570 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18024035C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x1802BEBDC (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize(
        void **this,
        LPCWSTR *a2)
{
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v4; // rbx
  const WCHAR *LastPathSegment; // r14
  void **cotaskmem_string_nothrow; // rax
  bool v7; // di
  __int64 v8; // rdx
  HRESULT v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  LPCWSTR v14; // rdx
  void **v15; // rax
  bool v16; // bl
  void **v17; // rax
  bool v18; // bl
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  PCWSTR StringRawBuffer; // rax
  void **v23; // rax
  bool v24; // bl
  LPCWSTR v25; // rdx
  void **v26; // rax
  bool v27; // bl
  void **v28; // rax
  bool v29; // bl
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  LPVOID pv; // [rsp+90h] [rbp+48h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v33; // [rsp+98h] [rbp+50h] BYREF
  struct IShellItem2 *ppv; // [rsp+A0h] [rbp+58h] BYREF
  LPVOID v35; // [rsp+A8h] [rbp+60h] BYREF

  ppv = 0LL;
  v4 = 0LL;
  v33 = 0LL;
  LastPathSegment = wil::FindLastPathSegment(a2[1], (const unsigned __int16 *)a2);
  cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(&pv, a2[1]);
  v7 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
          this + 30,
          cotaskmem_string_nothrow) == 0LL;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v7 )
  {
    v8 = 225LL;
LABEL_41:
    v10 = -2147024882;
    v11 = 2147942414LL;
    goto LABEL_42;
  }
  if ( LastPathSegment && *LastPathSegment )
  {
    *((_BYTE *)this + 268) = 1;
    goto LABEL_14;
  }
  *((_BYTE *)this + 268) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v9 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         (PCWSTR)this[30],
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&ppv);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v8 = 232LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)v11);
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v12 = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v33);
  v10 = v12;
  if ( v12 < 0 )
  {
    v11 = (unsigned int)v12;
    v8 = 233LL;
    goto LABEL_42;
  }
  v4 = v33;
  v13 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, char *))(*(_QWORD *)v33 + 64LL))(
          v33,
          (char *)this + 264);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v8 = 234LL;
    goto LABEL_42;
  }
LABEL_14:
  v14 = a2[2];
  if ( v14 )
  {
    v15 = (void **)wil::make_cotaskmem_string_nothrow(&pv, v14);
    v16 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
             this + 31,
             v15) == 0LL;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v16 )
    {
      v8 = 243LL;
      goto LABEL_41;
    }
LABEL_32:
    v25 = a2[4];
    if ( v25 )
    {
      v26 = (void **)wil::make_cotaskmem_string_nothrow(&pv, v25);
      v27 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
               this + 32,
               v26) == 0LL;
      if ( pv )
        CoTaskMemFree(pv);
      if ( v27 )
      {
        v8 = 262LL;
        goto LABEL_41;
      }
    }
    else
    {
      v28 = (void **)wil::make_cotaskmem_string_nothrow(&pv, &PreviousValue);
      v29 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
               this + 32,
               v28) == 0LL;
      if ( pv )
        CoTaskMemFree(pv);
      if ( v29 )
      {
        v8 = 267LL;
        goto LABEL_41;
      }
    }
    *((_BYTE *)this + 269) = 1;
    v10 = 0;
    goto LABEL_44;
  }
  if ( *((_BYTE *)this + 268) )
  {
    v17 = (void **)wil::make_cotaskmem_string_nothrow(&pv, LastPathSegment);
    v18 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
             this + 31,
             v17) == 0LL;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v18 )
    {
      v8 = 250LL;
      goto LABEL_41;
    }
    goto LABEL_32;
  }
  pv = 0LL;
  WindowsDeleteString(0LL);
  pv = 0LL;
  v19 = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, LPVOID *))(*(_QWORD *)v4 + 48LL))(
          v4,
          &pv);
  v10 = v19;
  if ( v19 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
    v23 = (void **)wil::make_cotaskmem_string_nothrow(&v35, StringRawBuffer);
    v24 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
             this + 31,
             v23) == 0LL;
    if ( v35 )
      CoTaskMemFree(v35);
    if ( !v24 )
    {
      WindowsDeleteString((HSTRING)pv);
      pv = 0LL;
      goto LABEL_32;
    }
    v10 = -2147024882;
    v20 = 2147942414LL;
    v21 = 256LL;
  }
  else
  {
    v20 = (unsigned int)v19;
    v21 = 255LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    (const char *)v20);
  WindowsDeleteString((HSTRING)pv);
  pv = 0LL;
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v10;
}
