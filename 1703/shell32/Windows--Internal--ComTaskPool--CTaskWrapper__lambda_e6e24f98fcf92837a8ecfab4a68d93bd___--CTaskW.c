/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd___::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd_____lambda_e6e24f98fcf92837a8ecfab4a68d93bd___ @ 0x18026B370
 * Callers:
 *     SHLaunchPropSheet @ 0x18026C06C (SHLaunchPropSheet.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180025848 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd___::CTaskWrapper__lambda_e6e24f98fcf92837a8ecfab4a68d93bd_____lambda_e6e24f98fcf92837a8ecfab4a68d93bd___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &off_18050A6E8;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a2 + 16) = 1;
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 24);
  result = a1;
  *(_OWORD *)(a1 + 44) = *(_OWORD *)(a2 + 28);
  return result;
}
