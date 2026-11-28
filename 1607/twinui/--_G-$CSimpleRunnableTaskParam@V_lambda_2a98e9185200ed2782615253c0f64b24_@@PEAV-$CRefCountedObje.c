/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180400E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18014F588 (--1CRunnableTask@@MEAA@XZ.c)
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::__lambda_2a98e9185200ed2782615253c0f64b24_ @ 0x18040095C (_lambda_2a98e9185200ed2782615253c0f64b24_--__lambda_2a98e9185200ed2782615253c0f64b24_.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  lambda_2a98e9185200ed2782615253c0f64b24_::__lambda_2a98e9185200ed2782615253c0f64b24_((__int64 *)this + 9);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
