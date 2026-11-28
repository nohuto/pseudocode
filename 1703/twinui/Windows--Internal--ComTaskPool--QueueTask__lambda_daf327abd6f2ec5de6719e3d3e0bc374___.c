/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___ @ 0x180341AC4
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x18035CD80 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___ @ 0x180342EF0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::TaskOptions apartment,
        unsigned int options,
        NotesManager::WorkAreaChanged::__l8::<lambda_daf327abd6f2ec5de6719e3d3e0bc374> *dwCallingContext)
{
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v4; // rax
  unsigned int v5; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]

  v8 = -2LL;
  v4 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_daf327abd6f2ec5de6719e3d3e0bc374___(
         &result,
         dwCallingContext);
  v5 = Windows::Internal::ComTaskPool::RunTask(Calling, TraceLogging, 0, 0, v4->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return v5;
}
