/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___ @ 0x180341A64
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180347F80 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___ @ 0x180342EAC (Windows--Internal--ComTaskPool--WrapWithTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___(
        Windows::Internal::TaskApartment lambda,
        NotesManager::MoveIntoPenWorkspace::__l34::<lambda_d49c8a9b7443aae3a4058ea841f92f62> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  DWORD CurrentThreadId; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+60h] [rbp+18h] BYREF

  pTask = Windows::Internal::ComTaskPool::WrapWithTask__lambda_d49c8a9b7443aae3a4058ea841f92f62___(&result, apartment)->ptr_;
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(pTask) = Windows::Internal::ComTaskPool::RunTask(MTA, None, CurrentThreadId, 0, pTask, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return (unsigned int)pTask;
}
