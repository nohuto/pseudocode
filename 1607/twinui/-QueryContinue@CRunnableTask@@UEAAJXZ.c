/*
 * XREFs of ?QueryContinue@CRunnableTask@@UEAAJXZ @ 0x1802868F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CRunnableTask::QueryContinue(CRunnableTask *this)
{
  return *((_DWORD *)this + 12) != 0;
}
