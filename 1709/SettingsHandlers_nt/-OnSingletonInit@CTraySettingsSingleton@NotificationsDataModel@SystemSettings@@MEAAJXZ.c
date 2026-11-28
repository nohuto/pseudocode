/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800B3B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180049E14 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B1760 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800B1A88 (--$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::SuspendingEventArgs_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64___::_)(IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_ @ 0x1800B1F50 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEventHandler_impl.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B1FB4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IEventHandler@PEAUIInspectable@@@Fo.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B3E88 (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  int v2; // eax
  unsigned int v3; // esi
  __int64 v4; // rdi
  void *v5; // rax
  int v6; // eax
  _OWORD *v7; // rbx
  _OWORD *v8; // rax
  _OWORD *v9; // rsi
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rcx
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-39h] BYREF
  __int64 v18; // [rsp+30h] [rbp-31h] BYREF
  __int64 v19; // [rsp+38h] [rbp-29h]
  _OWORD *v20; // [rsp+40h] [rbp-21h]
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  __int128 v22; // [rsp+50h] [rbp-11h]
  __int128 v23; // [rsp+60h] [rbp-1h] BYREF
  __int64 v24; // [rsp+70h] [rbp+Fh]
  __int64 v25; // [rsp+78h] [rbp+17h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v24 = -2LL;
  v17 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Core.CoreApplication",
    0x2Eu,
    0x2Du);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
         v27,
         &v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_28;
  }
  *(_QWORD *)&v23 = this;
  *((_QWORD *)&v23 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending;
  v4 = 0LL;
  v19 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::SuspendingEventArgs_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64___::___IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d___1_IInspectable_____ptr64_Windows::ApplicationModel::ISuspendingEventArgs_____ptr64_(
           (__int64)v5,
           &v23);
    v19 = v4;
  }
  v25 = v4;
  if ( !v4 )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_26;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v17 + 56LL))(v17, v4, (char *)this + 184);
  v3 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)&v22 = this;
    *((_QWORD *)&v22 + 1) = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnResuming;
    v7 = 0LL;
    v20 = 0LL;
    v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>>((__int64)v8);
      v9[1] = v22;
      *(_QWORD *)v9 = off_18027A768;
      v7 = v9;
      v20 = v9;
    }
    *(_QWORD *)&v22 = v7;
    if ( !v7 )
    {
      v10 = 103LL;
LABEL_19:
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_24;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *, char *))(*(_QWORD *)v17 + 72LL))(v17, v7, (char *)this + 192);
    v3 = v11;
    if ( v11 >= 0 )
    {
      v13 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl,>(&v21);
      v14 = 0LL;
      if ( &v18 != v13 )
      {
        v14 = *v13;
        *v13 = 0LL;
      }
      v18 = *((_QWORD *)this + 21);
      *((_QWORD *)this + 21) = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v15 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
      if ( !v15 )
      {
        v10 = 107LL;
        goto LABEL_19;
      }
      v11 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v15);
      v3 = v11;
      if ( v11 >= 0 )
      {
        _InterlockedExchange((volatile __int32 *)this + 45, 1);
        v3 = 0;
        v4 = v19;
        v7 = v20;
LABEL_24:
        if ( v7 )
          (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 16LL))(v7);
        goto LABEL_26;
      }
      v12 = 112LL;
    }
    else
    {
      v12 = 104LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x64,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v6);
LABEL_26:
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v3;
}
