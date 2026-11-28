/*
 * XREFs of _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_ @ 0x1801C367C
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1801C0608 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$12 @ 0x1801C099A (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1801C099A.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1801C09B4 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$12 @ 0x1801C0D46 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1801C0D46.c)
 *     Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce___::_CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce___ @ 0x1801C3A80 (Windows--Internal--CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce___--_CCallAsy.c)
 *     ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_728d5297bcc969e7d53bc56e0e6c11ce_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C55A0 (--_G-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_728d5297bcc969e7d53bc56e0e6c11ce_@@@I.c)
 *     _Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x1801C5641 (_Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__la_ea_1801C5641.c)
 *     ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C5650 (--_G-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_@@@I.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ @ 0x1801C3FDC (--1LaunchFiles@LauncherDesktopProvider@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_(__int64 *a1)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  __int64 v4; // rcx
  char *v5; // rcx
  __int64 v6; // rcx

  LauncherDesktopProvider::LaunchFiles::~LaunchFiles((LauncherDesktopProvider::LaunchFiles *)(a1 + 10));
  v2 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)a1[9];
  if ( v2 )
  {
    a1[9] = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))v2->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      Release(v2);
  }
  v4 = a1[8];
  if ( v4 )
  {
    a1[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (char *)a1[4];
  a1[4] = 0LL;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  LocalFree((HLOCAL)a1[3]);
  CoTaskMemFree((LPVOID)a1[2]);
  CoTaskMemFree((LPVOID)a1[1]);
  v6 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
