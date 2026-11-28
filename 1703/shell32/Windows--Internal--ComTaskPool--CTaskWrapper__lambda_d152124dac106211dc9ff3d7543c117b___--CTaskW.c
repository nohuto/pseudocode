/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b_____lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18040C6FC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___ @ 0x18040CEB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_d152124dac106211dc9ff3d7543c117b___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180025848 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b___::CTaskWrapper__lambda_d152124dac106211dc9ff3d7543c117b_____lambda_d152124dac106211dc9ff3d7543c117b___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &off_18051FD20;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a1 + 24 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( a1 + 40 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 40) = *v5;
    *v5 = 0LL;
  }
  v6 = (_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 48 != a2 + 32 )
  {
    *(_QWORD *)(a1 + 48) = *v6;
    *v6 = 0LL;
  }
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 40);
  result = a1;
  *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 64);
  return result;
}
