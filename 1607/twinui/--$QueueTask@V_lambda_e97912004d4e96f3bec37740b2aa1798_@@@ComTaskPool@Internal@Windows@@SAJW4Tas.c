/*
 * XREFs of ??$QueueTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_e97912004d4e96f3bec37740b2aa1798_@@@Z @ 0x1800BE72C
 * Callers:
 *     ?SynchronizeWindowTitleAndButtons@CFrameApplicationPresentation@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800BB600 (-SynchronizeWindowTitleAndButtons@CFrameApplicationPresentation@@UEAAJPEAUIImmersiveApplication@.c)
 * Callees:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ??$WrapWithTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e97912004d4e96f3bec37740b2aa1798_@@@Z @ 0x1800BE88C (--$WrapWithTask@V_lambda_e97912004d4e96f3bec37740b2aa1798_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_e97912004d4e96f3bec37740b2aa1798_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v5; // r9
  unsigned int v6; // ebx
  char *v7; // rcx
  unsigned int (__fastcall *v8)(char *, volatile int *); // rax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v10[1] = -2LL;
  v5 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e97912004d4e96f3bec37740b2aa1798_>(v10, a4);
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::s_QueuePoolTask(0, 2u, a3, v5);
  else
    v6 = -2147024882;
  v7 = (char *)v10[0];
  if ( v10[0] )
  {
    v10[0] = 0LL;
    v8 = *(unsigned int (__fastcall **)(char *, volatile int *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v7,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      ((void (__fastcall *)(char *))v8)(v7);
  }
  return v6;
}
