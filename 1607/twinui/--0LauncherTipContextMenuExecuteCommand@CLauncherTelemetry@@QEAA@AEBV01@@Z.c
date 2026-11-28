/*
 * XREFs of ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180400934
 * Callers:
 *     ??0?$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAA@AEBV_lambda_2a98e9185200ed2782615253c0f64b24_@@$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@Z @ 0x180400840 (--0-$CSimpleRunnableTaskParam@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV-$CRefCountedObjec.c)
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::operator() @ 0x180400C74 (_lambda_2a98e9185200ed2782615253c0f64b24_--operator().c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180403BB4 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180400658 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *__fastcall CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
        CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *this,
        const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *a2)
{
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)a2);
  *(_QWORD *)this = &CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  return this;
}
