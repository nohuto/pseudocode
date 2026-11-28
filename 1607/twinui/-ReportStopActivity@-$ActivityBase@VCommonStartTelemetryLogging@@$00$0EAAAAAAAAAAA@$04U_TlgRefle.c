/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180050D74
 * Callers:
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180050E60 (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180051094 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        StartWindowTelemetry::CortanaLauncherInvokeActivity *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)StartWindowTelemetry::CortanaLauncherInvokeActivity::StopActivity )
  {
    StartWindowTelemetry::CortanaLauncherInvokeActivity::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)StartWindowTelemetry::LauncherInvokeActivity::StopActivity )
  {
    StartWindowTelemetry::LauncherInvokeActivity::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
