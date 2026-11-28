/*
 * XREFs of ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1803B58AC
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803B5C90 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 *     CCommandWidget::Initialize__lambda_c10328902b2b2aa80269a2088dbf7fc4___ @ 0x1803B5F74 (CCommandWidget--Initialize__lambda_c10328902b2b2aa80269a2088dbf7fc4___.c)
 *     CActionWidget::Initialize__lambda_a393e406126a96f48ceac14d37fa5838___ @ 0x1804B2540 (CActionWidget--Initialize__lambda_a393e406126a96f48ceac14d37fa5838___.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x1803AB990 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(
        Microsoft::WRL::ComPtr<ICommandInvoker> *this,
        ICommandInvoker *other)
{
  ICommandInvoker *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    ICommandInvoker::Release(ptr);
  this->ptr_ = other;
}
