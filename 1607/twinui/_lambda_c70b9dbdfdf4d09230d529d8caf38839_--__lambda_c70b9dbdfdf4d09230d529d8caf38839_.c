/*
 * XREFs of _lambda_c70b9dbdfdf4d09230d529d8caf38839_::__lambda_c70b9dbdfdf4d09230d529d8caf38839_ @ 0x1805113A8
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180511B00 (--_G-$CTaskWrapper@V_lambda_c70b9dbdfdf4d09230d529d8caf38839_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x180511BB8 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1805114AC (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_c70b9dbdfdf4d09230d529d8caf38839_::__lambda_c70b9dbdfdf4d09230d529d8caf38839_(
        volatile int **a1)
{
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)(a1 + 1));
  return Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(a1);
}
