/*
 * XREFs of _lambda_ec242898f9a2e0c1e50fb5ada640dbc0_::__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_ @ 0x180549B98
 * Callers:
 *     ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60 (-_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ.c)
 *     _ViewWrapperBase::_ReconcileSessionIdleTaskCompletion_::_1_::dtor$2 @ 0x1801F8CBB (_ViewWrapperBase--_ReconcileSessionIdleTaskCompletion_--_1_--dtor$2.c)
 *     ??_G?$CTaskWrapper@V_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180549FC0 (--_G-$CTaskWrapper@V_lambda_ec242898f9a2e0c1e50fb5ada640dbc0_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x180549BC0 (--1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_ec242898f9a2e0c1e50fb5ada640dbc0_::__lambda_ec242898f9a2e0c1e50fb5ada640dbc0_(__int64 a1)
{
  ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::~AddSessionIdleTaskCompletion((ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *)(a1 + 32));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
