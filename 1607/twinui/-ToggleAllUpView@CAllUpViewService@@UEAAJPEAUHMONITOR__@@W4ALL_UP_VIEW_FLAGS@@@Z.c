/*
 * XREFs of ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180008680
 * Callers:
 *     ?StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z @ 0x180423760 (-StartSwipe@CAllUpViewService@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_ @ 0x180009910 (_lambda_84b5d89e3f49394251a14873b0b6e5b2_--__lambda_84b5d89e3f49394251a14873b0b6e5b2_.c)
 *     ?Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18004ED30 (-Dismiss@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18014E420 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18014FA3C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAllUpViewService::ToggleAllUpView(__int64 a1, HMONITOR a2, int a3)
{
  char *v3; // rdi
  HRESULT v7; // eax
  __int64 (__fastcall *v8)(void *, __int64); // rax
  CImmersiveMonitorManager *v9; // rsi
  int (*v10)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // rax
  int v11; // eax
  int v12; // ebx
  void *v13; // r12
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  char *v16; // rbx
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, char *, __int64); // rax
  int v19; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-40h]
  void **v24; // [rsp+20h] [rbp-40h]
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  CImmersiveMonitorManager *v26; // [rsp+38h] [rbp-28h] BYREF
  CImmersiveMonitorManager *v27; // [rsp+40h] [rbp-20h] BYREF
  void *v28; // [rsp+48h] [rbp-18h] BYREF
  int v29; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  void *v31; // [rsp+A0h] [rbp+40h] BYREF
  char *v32; // [rsp+A8h] [rbp+48h] BYREF
  char *v33; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0LL;
  ppvOut = 0LL;
  if ( !*(_QWORD *)(a1 - 24) )
    goto LABEL_6;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v7 = IUnknown_QueryService(
         *(IUnknown **)(a1 - 24),
         (const GUID *const)&SID_ImmersiveLauncher,
         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
         &ppvOut);
  if ( v7 < 0 )
  {
    v21 = 49LL;
LABEL_23:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v21,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      (const char *)(unsigned int)v7,
      v23);
    goto LABEL_6;
  }
  v8 = *(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL);
  if ( (char *)v8 == (char *)XamlLauncher::Dismiss )
    v7 = XamlLauncher::Dismiss(ppvOut, 5LL);
  else
    v7 = v8(ppvOut, 5LL);
  if ( v7 < 0 )
  {
    v21 = 51LL;
    goto LABEL_23;
  }
LABEL_6:
  v26 = *(CImmersiveMonitorManager **)(a1 + 24);
  v9 = v26;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v26);
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  v10 = *(int (**)(CImmersiveMonitorManager *__hidden, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 72LL);
  if ( v10 == CImmersiveMonitorManager::QueryService )
  {
    v11 = CImmersiveMonitorManager::QueryService(
            v9,
            a2,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &v31);
  }
  else
  {
    v24 = &v31;
    v11 = ((__int64 (__fastcall *)(CImmersiveMonitorManager *, HMONITOR, GUID *, GUID *))v10)(
            v9,
            a2,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
  }
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
      (const char *)(unsigned int)v11,
      (int)v24);
    goto LABEL_18;
  }
  v33 = 0LL;
  v27 = v9;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v27);
  v13 = v31;
  v28 = v31;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v28);
  v29 = a3;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
  v33 = 0LL;
  v14 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v14);
    *v15 = &CMultitaskingViewTaskCallback<_lambda_84b5d89e3f49394251a14873b0b6e5b2_>::`vftable'{for `Microsoft::WRL::FtmBase'};
    v16 = (char *)(v15 + 3);
    v15[3] = &CMultitaskingViewTaskCallback<_lambda_84b5d89e3f49394251a14873b0b6e5b2_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
    v15[5] = v9;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v15 + 5);
    v15[6] = v13;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v15 + 6);
    *((_DWORD *)v15 + 14) = a3;
  }
  else
  {
    v16 = 0LL;
  }
  v32 = v16;
  if ( v16 )
  {
    v32 = 0LL;
    v3 = v16;
    v33 = v16;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
    v12 = 0;
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"Shell\\twinui\\MultitaskingView\\idl\\MultitaskingViewTask.h",
      (const char *)0x8007000ELL,
      (int)v24);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v32);
  }
  lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_(&v27);
  if ( v12 < 0 )
  {
    v22 = 89LL;
  }
  else
  {
    v17 = *(_QWORD *)(a1 + 16);
    v18 = *(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v17 + 24LL);
    if ( (char *)v18 == (char *)CMultitaskingViewServiceProvider::QueueTask )
      v19 = CMultitaskingViewServiceProvider::QueueTask(v17, v3, 1LL);
    else
      v19 = v18(v17, v3, 1LL);
    v12 = v19;
    if ( v19 >= 0 )
      goto LABEL_17;
    v22 = 92LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
    (const char *)(unsigned int)v12,
    (int)v24);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v33);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return (unsigned int)v12;
}
