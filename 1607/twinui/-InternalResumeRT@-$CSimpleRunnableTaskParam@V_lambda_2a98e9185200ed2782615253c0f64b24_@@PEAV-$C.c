/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804011E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::operator() @ 0x180400C74 (_lambda_2a98e9185200ed2782615253c0f64b24_--operator().c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::InternalResumeRT(
        __int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 400);
  v2 = 0LL;
  if ( v1 )
    v2 = v1 + 8;
  lambda_2a98e9185200ed2782615253c0f64b24_::operator()((__int64 *)(a1 + 72), v2);
  return 0LL;
}
