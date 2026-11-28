/*
 * XREFs of ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x18049FD0C
 * Callers:
 *     ??$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG@Z @ 0x18049F48C (--$MakeAndInitialize@VCredentialResetHostAppManager@@UIHostAppManager@@AEAPEBG@Details@WRL@Micro.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800680D8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetFirstRunTelemetryCorrelationId@@YA?AU_GUID@@XZ @ 0x18049F930 (-GetFirstRunTelemetryCorrelationId@@YA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CXHHostAppManagerBase::Initialize(
        CXHHostAppManagerBase *this,
        const _GUID *appArgument,
        bool serviceID,
        const wchar_t *destroyBackgroundWindowOnExit)
{
  HANDLE EventW; // rax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_m_appArgument; // rcx
  HRESULT v10; // eax
  unsigned int v11; // edx
  int Instance; // eax
  unsigned int v13; // edx
  IServiceProvider *ptr; // rdi
  Microsoft::WRL::ComPtr<IServiceProvider> immersiveShell; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > firstRunCorrelationId; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  _GUID result; // [rsp+58h] [rbp-28h] BYREF
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v18 = -2LL;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  *(_QWORD *)&rclsid.Data1 = EventW;
  if ( &this->m_appCompletedEvent != (wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_exception_policy> > *)&rclsid )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &this->m_appCompletedEvent,
      EventW);
    EventW = 0LL;
    *(_QWORD *)&rclsid.Data1 = 0LL;
  }
  if ( EventW )
    wil::details::CloseHandle(EventW);
  if ( this->m_appCompletedEvent.m_ptr )
  {
    this->m_destroyBackgroundWindowOnExit = 1;
    memset(&firstRunCorrelationId, 0, sizeof(firstRunCorrelationId));
    rclsid = *GetFirstRunTelemetryCorrelationId(&result);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&firstRunCorrelationId);
    firstRunCorrelationId._cchStringData = -1LL;
    firstRunCorrelationId._cchStringDataCapacity = -1LL;
    v8 = StringFromIID(&rclsid, &firstRunCorrelationId._pszStringData);
    p_m_appArgument = &this->m_appArgument;
    if ( v8 < 0 )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              p_m_appArgument,
              destroyBackgroundWindowOnExit,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 349;
        goto LABEL_14;
      }
    }
    else
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              p_m_appArgument,
              L"%s?correlationId=%s",
              destroyBackgroundWindowOnExit,
              firstRunCorrelationId._pszStringData);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 345;
LABEL_14:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
          v10);
LABEL_22:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&firstRunCorrelationId);
        return v7;
      }
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &this->m_experienceId,
            L"Windows.Internal.ShellExperience.CredentialReset",
            0xFFFFFFFFFFFFFFFFuLL);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 352;
      goto LABEL_14;
    }
    immersiveShell.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&immersiveShell.ptr_);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      ptr = immersiveShell.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_notificationService);
      Instance = ptr->QueryService(
                   ptr,
                   (const _GUID *)&SID_CredentialResetExperienceManager_1,
                   &GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71,
                   (void **)&this->m_notificationService.ptr_);
      v7 = Instance;
      if ( Instance >= 0 )
      {
        v7 = 0;
        goto LABEL_21;
      }
      v13 = 356;
    }
    else
    {
      v13 = 355;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      Instance);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&immersiveShell);
    goto LABEL_22;
  }
  v7 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x79u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.h",
    -2147024882);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x154u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    -2147024882);
  return v7;
}
