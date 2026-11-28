/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_d0d4885b4db0f1d87579338575be7984_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802C2660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180027E3C (--1CRunnableTask@@MEAA@XZ.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x1802C22F8 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 */

shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_d0d4885b4db0f1d87579338575be7984>,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *> *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_d0d4885b4db0f1d87579338575be7984_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`scalar deleting destructor'(
        shell::TaskScheduler::CSimpleRunnableTaskParam<<lambda_d0d4885b4db0f1d87579338575be7984>,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *> *this,
        char a2)
{
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(&this->_func.executeCommandActivity);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_func);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
