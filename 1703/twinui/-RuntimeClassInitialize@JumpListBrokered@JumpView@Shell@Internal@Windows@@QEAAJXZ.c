/*
 * XREFs of ?RuntimeClassInitialize@JumpListBrokered@JumpView@Shell@Internal@Windows@@QEAAJXZ @ 0x180013A6C
 * Callers:
 *     ??$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Microsoft@@YAJPEAPEAVJumpListBrokered@JumpView@Shell@Internal@Windows@@@Z @ 0x18001313C (--$MakeAndInitialize@VJumpListBrokered@JumpView@Shell@Internal@Windows@@V12345@@Details@WRL@Micr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ @ 0x1800132E0 (-LoadJumpList@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJXZ.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180013E04 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180016BF8 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800381E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x1800385E0 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18004C820 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this)
{
  HRESULT CallingProcessHandle; // ebx
  wchar_t *m_ptr; // rcx
  int Instance; // eax
  DWORD CurrentProcessId; // edi
  IApplicationResolver *ptr; // rbx
  HRESULT v7; // eax
  Microsoft::WRL::Details::Dummy v8; // r8
  unsigned int v10; // edx
  HRESULT CallingProcessAppId; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  unsigned int v13; // esi
  wchar_t *v14; // rbx
  unsigned int v15; // edx
  HRESULT PackageFullNameFromAppId; // eax
  Microsoft::WRL::Details::Dummy v17; // r8
  IApplicationResolver *v18; // rdi
  unsigned int v19; // edx
  unsigned int v20; // edx
  void *retaddr; // [rsp+78h] [rbp+28h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > appId; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IApplicationResolver> par; // [rsp+90h] [rbp+40h] BYREF
  wchar_t *strRef; // [rsp+98h] [rbp+48h] BYREF

  appId.m_ptr = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(
                           0x1000u,
                           RCC_ASSERT_IF_RUNTIMEBROKER,
                           (void **)&appId.m_ptr);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::IsProcessAppContainer(appId.m_ptr, &this->m_isAppContainer);
  m_ptr = appId.m_ptr;
  appId.m_ptr = 0LL;
  if ( (unsigned __int64)m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
  if ( CallingProcessHandle < 0 )
  {
    v10 = 85;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      CallingProcessHandle);
    return (unsigned int)CallingProcessHandle;
  }
  if ( !this->m_isAppContainer )
  {
    par.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&par);
    Instance = CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 3u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)&par.ptr_);
    CallingProcessHandle = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x63u,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        Instance);
    }
    else
    {
      CurrentProcessId = GetCurrentProcessId();
      appId.m_ptr = 0LL;
      ptr = par.ptr_;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &appId,
        0LL);
      v7 = ptr->GetAppIDForProcess(ptr, CurrentProcessId, &appId.m_ptr, 0LL, 0LL, 0LL);
      CallingProcessHandle = v7;
      if ( v7 < 0 )
      {
        v20 = 104;
      }
      else
      {
        strRef = appId.m_ptr;
        v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&this->m_appId, &strRef, v8);
        CallingProcessHandle = v7;
        if ( v7 >= 0 )
        {
          if ( appId.m_ptr )
            CoTaskMemFree(appId.m_ptr);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&par);
LABEL_13:
          CallingProcessHandle = Windows::Internal::Shell::JumpView::JumpListBrokered::LoadJumpList(this);
          if ( CallingProcessHandle >= 0 )
            return 0LL;
          v10 = 108;
          goto LABEL_17;
        }
        v20 = 105;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v20,
        "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        v7);
      if ( appId.m_ptr )
        CoTaskMemFree(appId.m_ptr);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&par);
    return (unsigned int)CallingProcessHandle;
  }
  appId.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &appId,
    0LL);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&appId.m_ptr);
  v13 = CallingProcessAppId;
  v14 = appId.m_ptr;
  if ( CallingProcessAppId < 0 )
  {
    v15 = 89;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      CallingProcessAppId);
    goto LABEL_31;
  }
  par.ptr_ = (IApplicationResolver *)appId.m_ptr;
  CallingProcessAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                          &this->m_appId,
                          (wchar_t *const *)&par,
                          v12);
  v13 = CallingProcessAppId;
  if ( CallingProcessAppId < 0 )
  {
    v15 = 90;
    goto LABEL_24;
  }
  par.ptr_ = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > *)&par,
    0LL);
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(v14, (wchar_t **)&par);
  v13 = PackageFullNameFromAppId;
  v18 = par.ptr_;
  if ( PackageFullNameFromAppId >= 0 )
  {
    strRef = (wchar_t *)par.ptr_;
    PackageFullNameFromAppId = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(
                                 &this->m_packageFullName,
                                 &strRef,
                                 v17);
    v13 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId >= 0 )
    {
      if ( v18 )
        CoTaskMemFree(v18);
      if ( v14 )
        CoTaskMemFree(v14);
      goto LABEL_13;
    }
    v19 = 94;
  }
  else
  {
    v19 = 93;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v19,
    "shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    PackageFullNameFromAppId);
  if ( v18 )
    CoTaskMemFree(v18);
LABEL_31:
  if ( v14 )
    CoTaskMemFree(v14);
  return v13;
}
