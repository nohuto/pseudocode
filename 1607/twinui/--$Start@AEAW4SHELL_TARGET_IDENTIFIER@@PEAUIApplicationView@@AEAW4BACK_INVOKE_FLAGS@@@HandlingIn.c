/*
 * XREFs of ??$Start@AEAW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@HandlingInvocation@BackTelemetry@@SA?AV01@AEAW4SHELL_TARGET_IDENTIFIER@@$$QEAPEAUIApplicationView@@AEAW4BACK_INVOKE_FLAGS@@@Z @ 0x1800069D8
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180008C50 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x180008590 (-StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicatio.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180138B00 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180138B00.c)
 */

_QWORD *__fastcall BackTelemetry::HandlingInvocation::Start<enum SHELL_TARGET_IDENTIFIER &,IApplicationView *,enum BACK_INVOKE_FLAGS &>(
        _QWORD *a1,
        unsigned int *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    "HandlingInvocation");
  *a1 = &BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity(a1, *a2, *a3, *a4);
  return a1;
}
