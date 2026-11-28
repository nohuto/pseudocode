/*
 * XREFs of ??$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@Z @ 0x1800F3DC0
 * Callers:
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x1800EEE44 (-RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW.c)
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@@Z @ 0x1800EF130 (-_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOpti.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??$WrapWithTask@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_94e78e0ab61cd36278875a1a9164841b_@@@Z @ 0x1800BCD00 (--$WrapWithTask@V_lambda_94e78e0ab61cd36278875a1a9164841b_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1610 (-Release@-$RuntimeClass@U-$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIAMGlobals::QueueViewManagementTask<_lambda_01ecc1ce60960621f93f7968cdbd2e3b_>(
        char *a1,
        __int64 **a2)
{
  PSRWLOCK v3; // rsi
  PVOID Ptr; // rbx
  unsigned int v5; // esi
  __int64 v6; // r9
  unsigned int v7; // esi
  char *v8; // rcx
  unsigned int (__fastcall *v9)(char *, volatile int *); // rax
  __int64 *v10; // rcx
  unsigned int (__fastcall *v11)(__int64 *, volatile int *); // rax
  __int64 *v13; // [rsp+30h] [rbp-10h]
  char *v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 **v15; // [rsp+68h] [rbp+28h]
  PVOID v16; // [rsp+70h] [rbp+30h] BYREF

  v15 = a2;
  v14 = a1;
  v3 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  v16 = Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr);
    v13 = *a2;
    if ( *a2 )
      (*(void (__fastcall **)(__int64 *))(**a2 + 8))(*a2);
    v5 = (unsigned int)v3[13].Ptr;
    v6 = *Windows::Internal::ComTaskPool::WrapWithTask<_lambda_94e78e0ab61cd36278875a1a9164841b_>(&v14);
    if ( v6 )
      v7 = Windows::Internal::ComTaskPool::s_QueuePoolTask(0, 2u, v5, v6);
    else
      v7 = -2147024882;
    v8 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      v9 = *(unsigned int (__fastcall **)(char *, volatile int *))(*(_QWORD *)v8 + 16LL);
      if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v8,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        ((void (__fastcall *)(char *))v9)(v8);
    }
    if ( v13 )
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    v16 = 0LL;
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    v10 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      v11 = *(unsigned int (__fastcall **)(__int64 *, volatile int *))(*v10 + 16);
      if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v10,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        ((void (__fastcall *)(__int64 *))v11)(v10);
    }
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(a2);
    return 2147943568LL;
  }
}
