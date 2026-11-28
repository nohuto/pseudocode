/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&___ptr64_1__1_::Invoke @ 0x1803C3F20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18019FF48 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C6220 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683______ptr64_1__1_::Invoke(
        __int64 arg1)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = CProjectionManager::_DoProjectionTask(
         *(CProjectionManager **)(arg1 + 16),
         *(PROJECTION_TASK_TYPE *)(arg1 + 24),
         *(HWND__ **)(arg1 + 32),
         *(HWND__ **)(arg1 + 40),
         *(const wchar_t **)(arg1 + 48),
         *(const wchar_t **)(arg1 + 80));
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
