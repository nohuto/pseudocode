/*
 * XREFs of ?SubscribeToServices@OOBEExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180186820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VOOBEExperienceManager@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIViewEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@01@PEAVOOBEExperienceManager@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@56789@@Z@Z @ 0x1800D3C10 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell_ea_1800D3C10.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 *     ??$?0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z @ 0x180156E58 (--$-0$0CG@@StringReference@Internal@Windows@@QEAA@AEAY0CG@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180177630 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop_ea_180177630.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180186D38 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::SubscribeToServices(OOBEExperienceManager *this, struct IServiceProvider *a2)
{
  __int64 *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  HSTRING v8; // r9
  __int64 (__fastcall *v9)(__int64, __int64, __int64, __int64, __int64); // rax
  int v10; // eax
  int v11; // eax
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]
  HSTRING string[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  v4 = (__int64 *)((char *)this + 104);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 13);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &SID_ViewEventDispatcher,
         &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    *(_QWORD *)&v13 = OOBEExperienceManager::_OnViewEvent;
    DWORD2(v13) = 0;
    *(_OWORD *)string = v13;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,OOBEExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>(
      (volatile int **)&v13,
      (__int64)this - 32);
    v7 = *v4;
    v8 = *Windows::Internal::StringReference::StringReference(string, L"Windows.Internal.ShellExperience.OOBE");
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v7 + 48LL);
    if ( v9 == ViewEventDispatcher::RegisterForViewEvents )
      v10 = ViewEventDispatcher::RegisterForViewEvents(v7, v13, 0LL, (__int64)v8, (__int64)this + 120);
    else
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, HSTRING))v9)(v7, v13, 0LL, v8);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      v11 = wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
              (char *)this + 160,
              0LL);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x58,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::InternalRelease((__int64 *)&v13);
  }
  return v6;
}
