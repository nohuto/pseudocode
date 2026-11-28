/*
 * XREFs of ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1804D2E20
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1804D30F8 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 *     ??$Initialize@V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@Z @ 0x1804D33EC (--$Initialize@V_lambda_c10328902b2b2aa80269a2088dbf7fc4_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_c.c)
 *     ??$Initialize@V_lambda_a393e406126a96f48ceac14d37fa5838_@@@CActionWidget@@IEAAJPEBG0V_lambda_a393e406126a96f48ceac14d37fa5838_@@@Z @ 0x1805B6564 (--$Initialize@V_lambda_a393e406126a96f48ceac14d37fa5838_@@@CActionWidget@@IEAAJPEBG0V_lambda_a39.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1804C8C44 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(ICommandInvoker **a1, ICommandInvoker *a2)
{
  ICommandInvoker *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = ICommandInvoker::Release(v4);
  *a1 = a2;
  return result;
}
