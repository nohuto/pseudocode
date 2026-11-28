/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a9b9b1e219a2fb447b1e39dbed83cb2___::Run @ 0x1801108C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ @ 0x18038929C (-GetHandlersFromStateRepoHelperAsync@CStorageProviderRootsCache@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a9b9b1e219a2fb447b1e39dbed83cb2___::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = CStorageProviderRootsCache::GetHandlersFromStateRepoHelperAsync(*(CStorageProviderRootsCache **)(a1 + 24));
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
