/*
 * XREFs of ?_AdjustOpTypeBasedOnCurrentThread@CDelayIAMOperations@@AEAAXPEAW4DELAY_OPERATION_TYPE@@@Z @ 0x180108B6C
 * Callers:
 *     ??$AddOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_fe9130d463a44def35d81e6a3399d025_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A550 (--$AddOperation@V_lambda_fe9130d463a44def35d81e6a3399d025_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A694 (--$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x1801088C0 (--$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_60c2f981093454724624d0d77ccfa9da_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108A2C (--$AddOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_8d0ab586cd065271f427bd7ab75519d7_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BAD0 (--$AddOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BC6C (--$AddOperation@V_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_bb299bb733d931796faa9380238be063_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BE08 (--$AddOperation@V_lambda_bb299bb733d931796faa9380238be063_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 * Callees:
 *     ?IsExecutionOnSerializedThread@CImmersiveShellHookService@@EEAAHXZ @ 0x1800443D0 (-IsExecutionOnSerializedThread@CImmersiveShellHookService@@EEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelayIAMOperations::_AdjustOpTypeBasedOnCurrentThread(
        CDelayIAMOperations *this,
        enum DELAY_OPERATION_TYPE *a2)
{
  HWND *v3; // rcx
  __int64 (*v4)(void); // rax
  int IsExecutionOnSerializedThread; // eax

  if ( *(_DWORD *)a2 == 4 )
  {
    v3 = (HWND *)*((_QWORD *)this + 1);
    v4 = (__int64 (*)(void))*((_QWORD *)*v3 + 10);
    if ( (char *)v4 == (char *)CImmersiveShellHookService::IsExecutionOnSerializedThread )
      IsExecutionOnSerializedThread = CImmersiveShellHookService::IsExecutionOnSerializedThread(v3);
    else
      IsExecutionOnSerializedThread = v4();
    *(_DWORD *)a2 = IsExecutionOnSerializedThread != 0 ? 1 : 3;
  }
}
