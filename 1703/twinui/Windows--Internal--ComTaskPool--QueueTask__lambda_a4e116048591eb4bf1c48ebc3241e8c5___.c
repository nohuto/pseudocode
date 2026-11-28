/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1803A5A4C
 * Callers:
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803AA8F0 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUI.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x1803A5AF0 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___(
        Windows::Internal::TaskApartment options,
        Windows::Internal::TaskOptions dwCallingContext,
        unsigned int lambda,
        StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject::__l11::<lambda_a4e116048591eb4bf1c48ebc3241e8c5> *apartment)
{
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v6; // rax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h]

  v10 = -2LL;
  v6 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___(&result, apartment);
  v7 = Windows::Internal::ComTaskPool::RunTask(STA, dwCallingContext, lambda, 0, v6->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
  return v7;
}
