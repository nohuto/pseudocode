/*
 * XREFs of ?ApplicationChanged@CApplicationPreLaunch@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180157390
 * Callers:
 *     <none>
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??$QueueTask@AEAV_lambda_23c6196271d56b2953730e6578deb4e6_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEAV_lambda_23c6196271d56b2953730e6578deb4e6_@@@Z @ 0x180157A6C (--$QueueTask@AEAV_lambda_23c6196271d56b2953730e6578deb4e6_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  unsigned int v6; // ebp
  char *v7; // rdi
  char *v8; // rax
  char *v9; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  volatile int *v11; // rdx
  unsigned int (__fastcall *v12)(char *, volatile int *); // rax
  __int64 v13; // r8
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 == 1 )
  {
    v13 = *(unsigned int *)(a1 + 32);
    v14[0] = a2;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_23c6196271d56b2953730e6578deb4e6_ &>(a1, a2, v13, v14);
  }
  else if ( a3 == 6 || a3 > 12 && a3 <= 14 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v14[1] = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v14[2] = v5;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *(_DWORD *)(a1 + 32);
    v7 = 0LL;
    v14[3] = 0LL;
    v8 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      v10 = Microsoft::WRL::Details::ModuleBase::module_;
      *(_QWORD *)v8 = &IMiracastDeviceChallengeListener::`vftable';
      *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      *((_DWORD *)v8 + 3) = 1;
      if ( v10 )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v10 + 8LL))(v10);
      *(_QWORD *)v9 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d5a181c9dd6a7d12064e72121425404a_ &>::`vftable';
      *((_QWORD *)v9 + 2) = v5;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      v7 = v9;
    }
    Windows::Internal::ComTaskPool::RunTask(3u, 2u, v6, 0, (__int64)v7, 0LL);
    if ( v7 )
    {
      v12 = *(unsigned int (__fastcall **)(char *, volatile int *))(*(_QWORD *)v7 + 16LL);
      if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v7,
          v11);
      else
        ((void (__fastcall *)(char *))v12)(v7);
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 0LL;
}
