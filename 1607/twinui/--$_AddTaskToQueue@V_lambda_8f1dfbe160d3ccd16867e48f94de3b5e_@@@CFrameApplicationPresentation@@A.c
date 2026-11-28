/*
 * XREFs of ??$_AddTaskToQueue@V_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@CFrameApplicationPresentation@@AEAAJV_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@Z @ 0x1800BAD28
 * Callers:
 *     ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z @ 0x1800BBDE0 (-SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationPresentationLayer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BFCD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationPresentationLayer@@U-$InterfaceList@VFtmBa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapWithTask@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@Z @ 0x180183810 (--$WrapWithTask@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFrameApplicationPresentation::_AddTaskToQueue<_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_>(
        _DWORD *a1,
        __int128 *a2)
{
  unsigned int v4; // ebx
  __int64 *v5; // rax
  HRESULT v6; // ebx
  char *v7; // rcx
  void (*v8)(void); // rax
  __int64 v9; // rcx
  void (__fastcall *v10)(_DWORD *); // rax
  int v12; // [rsp+20h] [rbp-48h]
  _QWORD v13[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v14; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *v16; // [rsp+70h] [rbp+8h] BYREF
  _DWORD *v17; // [rsp+80h] [rbp+18h]

  if ( a1[12] == 2 )
  {
    v6 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x432,
      (unsigned int)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)0x8007139FLL,
      v12);
  }
  else
  {
    v17 = a1;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 8LL))(a1);
    v13[0] = a1;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 8LL))(a1);
    v13[1] = a1;
    v14 = *a2;
    v4 = a1[10];
    v5 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_>(&v16, v13);
    v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v4, 0, *v5, 0LL);
    v7 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v7,
          (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
      else
        v8();
    }
    v9 = v13[0];
    if ( v13[0] )
    {
      v13[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v6 >= 0 )
      ++a1[36];
    v17 = 0LL;
    v10 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationPresentationLayer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a1);
    else
      v10(a1);
  }
  return (unsigned int)v6;
}
