/*
 * XREFs of _lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_::__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_ @ 0x180549B70
 * Callers:
 *     ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60 (-_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ.c)
 *     _ViewWrapperBase::_ReconcileSessionIdleTaskCompletion_::_1_::dtor$5 @ 0x1801F8CEB (_ViewWrapperBase--_ReconcileSessionIdleTaskCompletion_--_1_--dtor$5.c)
 *     ??_G?$CTaskWrapper@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180549F70 (--_G-$CTaskWrapper@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x180549BEC (--1RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_::__lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_(__int64 a1)
{
  ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::~RemoveSessionIdleTaskCompletion((ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
