/*
 * XREFs of ??$_NotifyFrameEvent@V_lambda_9d6f2e50a9d1c22d8e47d66903bcf204_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_9d6f2e50a9d1c22d8e47d66903bcf204_@@@Z @ 0x18014031C
 * Callers:
 *     ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F7E0 (-KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewElementEvents@@U?$InterfaceList@UIFrameTestHooks@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013F000 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@U.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent<_lambda_9d6f2e50a9d1c22d8e47d66903bcf204_>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  char *v3; // rsi
  __int64 *v6; // rdi
  int (__fastcall **v7)(__int64 *, GUID *, __int64 *); // rax
  unsigned int v8; // r13d
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 *v13; // r12
  __int64 v14; // rbp
  char *v15; // rax
  char *v16; // r14
  struct Microsoft::WRL::Details::ModuleBase *v17; // rcx
  DWORD CurrentThreadId; // eax
  volatile int *v19; // rdx
  unsigned int (__fastcall *v20)(char *, volatile int *); // rax
  volatile int *v21; // rdx
  __int64 (__fastcall *v22)(__int64, volatile int *); // rax
  __int64 v23; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v24[10]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v25; // [rsp+90h] [rbp+8h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+18h]

  v2 = (__int64)a1[1];
  v3 = 0LL;
  if ( v2 && *a1 )
  {
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)v2 + 8LL))(a1[1]);
    v6 = *a1;
    if ( v6 )
      (*(void (__fastcall **)(__int64 *))(*v6 + 8))(v6);
    v7 = (int (__fastcall **)(__int64 *, GUID *, __int64 *))*v6;
    v25 = 0LL;
    v8 = 2;
    if ( (*v7)(v6, &GUID_09c24c3c_95c7_4af9_8c9f_5017de9b9800, &v25) >= 0
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25) )
    {
      v8 = 4;
    }
    v9 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = *(_QWORD *)v2;
    v11 = v2;
    v23 = v2;
    (*(void (__fastcall **)(__int64))(v10 + 8))(v2);
    v12 = *v6;
    v13 = v6;
    v24[0] = v6;
    (*(void (__fastcall **)(__int64 *))(v12 + 8))(v6);
    v14 = *a2;
    v24[1] = v14;
    v26 = 0LL;
    v15 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      v17 = Microsoft::WRL::Details::ModuleBase::module_;
      *(_QWORD *)v15 = &IMiracastDeviceChallengeListener::`vftable';
      *(_QWORD *)v15 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      *((_DWORD *)v15 + 3) = 1;
      if ( v17 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v17 + 8LL))(v17);
      *(_QWORD *)v16 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9d957daca4bf82a19faac8188fc39455_>::`vftable';
      *((_QWORD *)v16 + 2) = 0LL;
      if ( v16 + 16 != (char *)&v23 )
      {
        *((_QWORD *)v16 + 2) = v2;
        v11 = 0LL;
      }
      *((_QWORD *)v16 + 3) = 0LL;
      if ( v16 + 24 != (char *)v24 )
      {
        *((_QWORD *)v16 + 3) = v6;
        v13 = 0LL;
      }
      *((_QWORD *)v16 + 4) = v14;
      v3 = v16;
    }
    CurrentThreadId = GetCurrentThreadId();
    Windows::Internal::ComTaskPool::RunTask(v8, 0, CurrentThreadId, 0, (__int64)v3, 0LL);
    if ( v3 )
    {
      v20 = *(unsigned int (__fastcall **)(char *, volatile int *))(*(_QWORD *)v3 + 16LL);
      if ( v20 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v3,
          v19);
      else
        ((void (__fastcall *)(char *))v20)(v3);
    }
    if ( v13 )
      (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
    v22 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v22 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementEvents,Microsoft::WRL::Details::InterfaceList<IFrameTestHooks,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v2,
        v21);
    else
      ((void (__fastcall *)(__int64))v22)(v2);
  }
}
