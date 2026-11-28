/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D2930
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VComponentUIPlugin@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIViewEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@01@PEAVComponentUIPlugin@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@56789@@Z@Z @ 0x1800D38A0 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell_ea_1800D38A0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z @ 0x180121050 (-RegisterForViewEvents@ViewEventDispatcher@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewM.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180156D00 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180177630 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop_ea_180177630.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SubscribeToServices(ComponentUIPlugin *this, struct IServiceProvider *a2)
{
  __int64 *v3; // rsi
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, __int64); // rax
  int v12; // eax
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-78h]
  char *v16; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  __int64 v18; // [rsp+40h] [rbp-58h]
  HSTRING string[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = -2LL;
  v3 = (__int64 *)((char *)this + 128);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 16, (__int64)a2);
  v4 = *v3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 17);
  v5 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
         (char *)this + 136);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 246LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v5,
      v15);
    return v6;
  }
  v7 = *v3;
  v8 = *((_QWORD *)this + 19);
  if ( v8 )
  {
    *((_QWORD *)this + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v7 + 24LL))(
         v7,
         &GUID_f07c78aa_32b6_4f71_9cca_05b43394d316,
         &GUID_f07c78aa_32b6_4f71_9cca_05b43394d316,
         (char *)this + 152);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 249LL;
    goto LABEL_14;
  }
  *(_QWORD *)&v17 = ComponentUIPlugin::_OnViewEvent;
  DWORD2(v17) = 0;
  *(_OWORD *)string = v17;
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,ComponentUIPlugin,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>(
    &v17,
    (char *)this - 32,
    string);
  v9 = *((_QWORD *)this + 17);
  v10 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                     string,
                     L"Windows.Internal.ShellExperience.ComponentUI");
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v9 + 48LL);
  v16 = (char *)this + 144;
  if ( (char *)v11 == (char *)ViewEventDispatcher::RegisterForViewEvents )
    v12 = ViewEventDispatcher::RegisterForViewEvents(v9, v17, 0, v10, (__int64)v16);
  else
    v12 = v11(v9, v17, 0LL, v10);
  v6 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v12,
      (int)v16);
  else
    v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>>::InternalRelease(&v17);
  return v6;
}
