/*
 * XREFs of ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180400B44
 * Callers:
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::__lambda_2a98e9185200ed2782615253c0f64b24_ @ 0x18040095C (_lambda_2a98e9185200ed2782615253c0f64b24_--__lambda_2a98e9185200ed2782615253c0f64b24_.c)
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::operator() @ 0x180400C74 (_lambda_2a98e9185200ed2782615253c0f64b24_--operator().c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180403BB4 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180401064 (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(
        CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *this)
{
  *(_QWORD *)this = &CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
