/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___ @ 0x180341A04
 * Callers:
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x180363110 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___ @ 0x180342E68 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___(
        Windows::Internal::TaskApartment lambda,
        NotesManager::_ProvideLegacyResources::__l8::<lambda_d3be2f11d42c2153a961b62e67fbb4c4> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+60h] [rbp+18h] BYREF

  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_d3be2f11d42c2153a961b62e67fbb4c4___(&result, apartment)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(pTask) = Windows::Internal::ComTaskPool::RunTask(Calling, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)pTask;
}
