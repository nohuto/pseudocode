/*
 * XREFs of _lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator() @ 0x18052F438
 * Callers:
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAAXXZ @ 0x180533C2C (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AE.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Windows@@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@Z @ 0x18052E9F0 (--$Make@V-$CTaskWrapper@V_lambda_1a08449ab0a2814bb2af7204eecc9930_@@@ComTaskPool@Internal@Window.c)
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180530FF0 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator()(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rcx
  char **v3; // rax
  char *v4; // rbx
  __int64 v5; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  char *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a1;
  v9 = v2;
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      v2,
      a2);
  v3 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1a08449ab0a2814bb2af7204eecc9930_>,_lambda_1a08449ab0a2814bb2af7204eecc9930_>(
                  &v8,
                  &v9);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v8;
  v10 = v4;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(&v9);
}
