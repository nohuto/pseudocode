/*
 * XREFs of ?SetForegroundWindowSafe@CApplicationManager@@UEAAXPEAUHWND__@@@Z @ 0x180291610
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ @ 0x180060A30 (-IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ.c)
 *     ??$AddOperation@V_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BC6C (--$AddOperation@V_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     _lambda_962fc89a5bac582bde0e3fc2d93f2aaa_::operator() @ 0x18028D7E4 (_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_--operator().c)
 */

void __fastcall CApplicationManager::SetForegroundWindowSafe(int **this, CApplicationManagerUtility *a2)
{
  DWORD WindowThreadProcessId; // ebx
  CApplicationManagerUtility *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  if ( CIAMGlobals::IsCalledOnIAMThread((CIAMGlobals *)this)
    || (WindowThreadProcessId = GetWindowThreadProcessId((HWND)a2, 0LL), WindowThreadProcessId == GetCurrentThreadId()) )
  {
    CDelayIAMOperations::AddOperation<_lambda_962fc89a5bac582bde0e3fc2d93f2aaa_>(this[65], &v5);
  }
  else
  {
    lambda_962fc89a5bac582bde0e3fc2d93f2aaa_::operator()(&v5);
  }
}
