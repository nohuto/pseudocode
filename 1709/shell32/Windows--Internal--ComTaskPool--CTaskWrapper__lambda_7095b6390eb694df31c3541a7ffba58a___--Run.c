/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7095b6390eb694df31c3541a7ffba58a___::Run @ 0x1801F9F30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z @ 0x1801F9AF4 (-QueryStateRepositoryForUseURLWorker@StateRepositoryUseURLReader@@AEAAJPEA_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7095b6390eb694df31c3541a7ffba58a___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = StateRepositoryUseURLReader::QueryStateRepositoryForUseURLWorker(
             *(HSTRING **)(a1 + 24),
             **(bool ***)(a1 + 32));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
