/*
 * XREFs of ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800B4FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800B56F8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@VNil@Deta.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800B5870 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1801885DC (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BackTracker::TargetChanged(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  int v5; // edi
  struct IAsyncCallback *v6; // rbx
  char *v7; // rax
  char *v8; // rdi
  __int64 (__fastcall *v9)(AsyncCallbackDispatcher *__hidden, struct IAsyncCallback *); // rax
  int v10; // eax
  volatile int *v11; // rdx
  unsigned int (__fastcall *v12)(__int64, volatile int *); // rax
  AsyncCallbackDispatcher *v13; // rcx
  void (*v14)(void); // rax
  __int128 v16; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  AsyncCallbackDispatcher *v19; // [rsp+50h] [rbp+10h] BYREF
  struct IAsyncCallback *v20; // [rsp+68h] [rbp+28h] BYREF

  if ( *(_DWORD *)(a1 - 96 + 552) > 1u )
  {
    v3 = *(_QWORD *)(a1 + 424);
    v19 = 0LL;
    *(_QWORD *)&v16 = a1 - 96;
    DWORD2(v16) = a2;
    v4 = *(_QWORD *)(v3 + 32);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v5 = (*(__int64 (__fastcall **)(__int64, GUID *, AsyncCallbackDispatcher **))(*(_QWORD *)v4 + 24LL))(
             v4,
             &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
             &v19);
    }
    else
    {
      v19 = 0LL;
      v5 = -2147024809;
    }
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43,
        (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
        (const char *)(unsigned int)v5,
        v16);
    }
    else
    {
      v6 = 0LL;
      v7 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v7);
        v6 = (struct IAsyncCallback *)v8;
        *(_QWORD *)v8 = &CAsyncCallbackWithLambda<_lambda_6e2109a3b2ac214934218b2498d416b7_>::`vftable'{for `IAsyncCallback'};
        *(_OWORD *)(v8 + 40) = v16;
        *((_QWORD *)v8 + 1) = &CAsyncCallbackWithLambda<_lambda_6e2109a3b2ac214934218b2498d416b7_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
        *((_QWORD *)v8 + 7) = a3;
      }
      v20 = v6;
      if ( v6 )
      {
        v9 = *(__int64 (__fastcall **)(AsyncCallbackDispatcher *__hidden, struct IAsyncCallback *))(*(_QWORD *)v19 + 24LL);
        if ( v9 == AsyncCallbackDispatcher::Dispatch )
          v10 = AsyncCallbackDispatcher::Dispatch(v19, v6);
        else
          v10 = v9(v19, v6);
        if ( v10 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4D,
            (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
            (const char *)(unsigned int)v10,
            v16);
        v12 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 16LL);
        if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            (__int64)v6,
            v11);
        else
          ((void (__fastcall *)(struct IAsyncCallback *))v12)(v6);
        v13 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          v14 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
          if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              (__int64)v13,
              (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
          else
            v14();
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"Shell\\inc\\CreationThreadDispatcher.h",
        (const char *)0x8007000ELL,
        v16);
      Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v20);
    }
    Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(&v19);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x191,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)0x8007139FLL,
    v16);
  return 2147947423LL;
}
