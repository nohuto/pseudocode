/*
 * XREFs of ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180051014
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004DB84 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_0608cb22ca0fe12811229fa6bf7c327c___ @ 0x1800519A0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_0608cb22ca0fe12811229fa6bf7c327c___.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::CleanUpAndNotifyClients(InputDialMenuStateModel *this)
{
  InputDialMenuStateModel::CleanUpAndNotifyClients::__l2::<lambda_0608cb22ca0fe12811229fa6bf7c327c> *v2; // rdx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v3; // rax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+50h] [rbp+8h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x40u,
    "CleanUpAndNotifyClients");
  LODWORD(this) = this->_callbackCallingContext;
  v3 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_0608cb22ca0fe12811229fa6bf7c327c___(&result, v2);
  LODWORD(this) = Windows::Internal::ComTaskPool::RunTask(
                    MTA,
                    (Windows::Internal::TaskOptions)258,
                    (unsigned int)this,
                    0,
                    v3->ptr_,
                    0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)this;
}
