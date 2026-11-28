/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x18009611C
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_ @ 0x180095E34 (shell--TaskScheduler--AddTask__lambda_13c76fda1fdc91edad0341cc6a21f570__int_.c)
 * Callees:
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18008AF4C (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 */

void __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_(
        const CSwitchController::_PerformDelayedActivationInternal::__l17::<lambda_13c76fda1fdc91edad0341cc6a21f570> *func,
        const CMarshaledInterface *param,
        _DWORD *a3)
{
  func[1].spDelayedActivation._marshal._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)1;
  LODWORD(func[1].spDelayedActivation._wpObject) = 0;
  func[1].spMarshaledSplashScreen._spMarshal.ptr_ = 0LL;
  LODWORD(func[1].spSmuggledMonitor._marshal._spMarshal.ptr_) = 0;
  func->spDelayedActivation._marshal._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::_vftable_;
  func->spDelayedActivation._wpObject = (IDelayedAppActivation *)CRunnableTask::`vftable'{for `IServiceProvider'};
  func->spMarshaledSplashScreen._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)CRunnableTask::`vftable'{for `IQueryContinue'};
  func->spSmuggledMonitor._marshal._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  func->spSmuggledMonitor._wpObject = (IImmersiveMonitor *)CRunnableTask::`vftable'{for `ITestRunnableTask'};
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&func[1].spSmuggledMonitor._wpObject, param);
  func[2].spDelayedActivation._marshal = param[1];
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&func[2].spDelayedActivation._wpObject, param + 2);
  CMarshaledInterface::CMarshaledInterface(&func[2].spMarshaledSplashScreen, param + 3);
  func[2].spSmuggledMonitor._marshal = param[4];
  LODWORD(func[2].spSmuggledMonitor._wpObject) = *a3;
}
