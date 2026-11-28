/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93_____lambda_41dc05d0b29c8075fd87de33bfd78e93___ @ 0x18034B40C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___ @ 0x18034B4B0 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_41dc05d0b29c8075fd87de33bfd78e93___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180025848 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93_____lambda_41dc05d0b29c8075fd87de33bfd78e93___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &off_180513FF8;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 28) = *(_QWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 20);
  return a1;
}
