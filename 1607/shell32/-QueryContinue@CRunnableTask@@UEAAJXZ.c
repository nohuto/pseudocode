/*
 * XREFs of ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x1802D1AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800C6A18 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 */

_BOOL8 __fastcall CRunnableTask::QueryContinue(CRunnableTask *this)
{
  return (unsigned int)CRunnableTask::ShouldContinue((CRunnableTask *)((char *)this - 16)) != 0;
}
