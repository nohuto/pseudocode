/*
 * XREFs of ?InitializeAndRunCoreUiMessageLoop@ViewManagerBridge@@AEAAXXZ @ 0x180125A54
 * Callers:
 *     _lambda_746ce81ff21a836f4d6b75f33bf24800_::_lambda_invoker_cdecl_ @ 0x180192590 (_lambda_746ce81ff21a836f4d6b75f33bf24800_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@UIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@UIViewEventDispatcherCrashRecovery@@U?$InterfaceList@UIViewManagerControl@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E1FC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall ViewManagerBridge::InitializeAndRunCoreUiMessageLoop(wil::details **this)
{
  char *v1; // rsi
  ViewManagerBridge *v2; // rdi
  _QWORD *v3; // r14
  wil::details *v4; // rcx
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  volatile int *v22; // rdx
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  char *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // [rsp+0h] [rbp-138h] BYREF
  _QWORD v32[2]; // [rsp+30h] [rbp-108h] BYREF
  _DWORD v33[62]; // [rsp+40h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  unsigned int v37; // [rsp+148h] [rbp+10h] BYREF
  char *v38; // [rsp+150h] [rbp+18h] BYREF
  __int64 v39; // [rsp+158h] [rbp+20h] BYREF

  v32[1] = -2LL;
  v2 = (ViewManagerBridge *)this;
  try
  {
    v3 = this + 10;
    v4 = this[10];
    if ( v4 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = CoreUICreate(v3);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3F9,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v5);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 (__fastcall *)(), ViewManagerBridge *))(*(_QWORD *)*v3 + 264LL))(
             *v3,
             *((_QWORD *)v2 + 16),
             lambda_fac38c699c8bb63e0b9dd6c10e48dd3a_::_lambda_invoker_cdecl_,
             v2);
      v7 = retaddr;
      if ( v6 >= 0 )
      {
        v38 = 0LL;
        goto LABEL_7;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0x402,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v6);
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
LABEL_7:
    v8 = CoreUIFactoryCreate(&v38);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x406,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(char *, GUID *, __int64))(*(_QWORD *)v38 + 24LL))(
             v38,
             &GUID_490c6bc3_8ab2_4528_b974_709a9ef2d72d,
             (__int64)v2 + 88);
      v10 = retaddr;
      if ( v9 >= 0 )
      {
        v39 = 0LL;
        v1 = v38;
        goto LABEL_10;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0x409,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v9);
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
LABEL_10:
    v11 = (*(__int64 (__fastcall **)(char *, const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)v1 + 40LL))(
            v1,
            L"System\\NavigationServer_ShellViewManager",
            *((unsigned int *)v2 + 22),
            &v39);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x40B,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 56LL))(v39, (__int64)v2 + 8);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
        v1 = (char *)v2 + 96;
        v14 = *((_QWORD *)v2 + 12);
        if ( !v14 )
          goto LABEL_13;
        goto LABEL_27;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v13,
      (void *)0x40E,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v12);
LABEL_27:
    *(_QWORD *)v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_13:
    v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v39)(
            v39,
            &GUID_490c6bc3_8ab2_4528_b974_709a9ef2d72d,
            v1);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x411,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v15);
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(char *, GUID *, unsigned int *))(*(_QWORD *)v38 + 24LL))(
              v38,
              &GUID_e07f380f_c171_42d4_ae2c_fd6bf97976e9,
              &v37);
      v17 = retaddr;
      if ( v16 >= 0 )
      {
        v32[0] = 0LL;
        v1 = v38;
        goto LABEL_16;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v17,
      (void *)0x415,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v16);
    v32[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
LABEL_16:
    v18 = (*(__int64 (__fastcall **)(char *, const wchar_t *, _QWORD, _QWORD *))(*(_QWORD *)v1 + 40LL))(
            v1,
            L"System\\NavigationServer_ClientViewCreator",
            v37,
            v32);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x417,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v18);
    }
    else
    {
      v1 = (char *)v2 + 104;
      v19 = *((_QWORD *)v2 + 13);
      if ( !v19 )
        goto LABEL_18;
    }
    *(_QWORD *)v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
LABEL_18:
    v20 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v32[0])(
            v32[0],
            &GUID_e07f380f_c171_42d4_ae2c_fd6bf97976e9,
            v1);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x418,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
        (const char *)(unsigned int)v20);
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 224LL))(*v3);
      v23 = retaddr;
      if ( v21 >= 0 )
        goto LABEL_34;
    }
    wil::details::in1diag3::Throw_Hr(
      v23,
      (void *)0x41B,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v21);
LABEL_34:
    v27 = v32[0];
    if ( v32[0] )
    {
      v32[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v29 + 16LL))(v29);
    }
  }
  catch ( wil::ResultException v33 )
  {
    *((_DWORD *)this + 35) = v33[7];
    wil::details::SetEvent(this[15], &v31);
    wil::ResultException::~ResultException((wil::ResultException *)v33);
    v2 = (ViewManagerBridge *)this;
  }
  v30 = *((_QWORD *)v2 + 9);
  if ( v30 )
  {
    *((_QWORD *)v2 + 9) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension,Microsoft::WRL::Details::InterfaceList<IViewEventDispatcherCrashRecovery,Microsoft::WRL::Details::InterfaceList<IViewManagerControl,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v30,
      v22);
  }
}
