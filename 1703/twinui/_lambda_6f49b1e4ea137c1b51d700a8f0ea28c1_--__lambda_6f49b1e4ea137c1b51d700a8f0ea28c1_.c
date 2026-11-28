/*
 * XREFs of _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_ @ 0x1801C34FC
 * Callers:
 *     Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1___::_CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1___ @ 0x1801C3A78 (Windows--Internal--CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1___--_CCallAsy.c)
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C54F0 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_@@@I.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1801C5591 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_1801C5591.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$11 @ 0x1801D1DDB (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$11.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1801C4004 (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_(__int64 a1)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v4; // rcx
  char *v5; // rcx

  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)(a1 + 72));
  v2 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)(a1 + 64);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v2->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      Release(v2);
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  LocalFree(*(HLOCAL *)(a1 + 16));
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)a1);
}
