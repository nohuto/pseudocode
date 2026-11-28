/*
 * XREFs of ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180106C20
 * Callers:
 *     ??$AddOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_fe9130d463a44def35d81e6a3399d025_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A550 (--$AddOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A694 (--$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ?IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z @ 0x180061218 (-IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z.c)
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z @ 0x18007A150 (-_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z.c)
 *     ?_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z @ 0x180095D68 (-_SetApplicationForegroundPriority@CImmersiveApp@@AEAAXW4APP_FOREGROUND_PRIORITY@1@@Z.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ??$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x1801088C0 (--$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_60c2f981093454724624d0d77ccfa9da_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108A2C (--$AddOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_8d0ab586cd065271f427bd7ab75519d7_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BAD0 (--$AddOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BC6C (--$AddOperation@V_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_bb299bb733d931796faa9380238be063_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BE08 (--$AddOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ?_QueryCloakedState@CTaskWindow@@AEAAXXZ @ 0x1802AB3C0 (-_QueryCloakedState@CTaskWindow@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CApplicationManagerUtility::IsValidWindow(CApplicationManagerUtility *this, HWND a2)
{
  int v3; // eax
  char v4; // bl

  SetLastError(0);
  v3 = IsWindowInDestroy(this);
  v4 = 0;
  if ( !v3 )
    return GetLastError() != 1400;
  return v4;
}
