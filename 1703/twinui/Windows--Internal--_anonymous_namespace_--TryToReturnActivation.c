/*
 * XREFs of Windows::Internal::_anonymous_namespace_::TryToReturnActivation @ 0x180265348
 * Callers:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180264358 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_1652958c05d4486f35bd3721a23258a7___ @ 0x180263B34 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_1652958c05d4486f35bd3721a23258a7___.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::_anonymous_namespace_::TryToReturnActivation(
        IServiceProvider *pServiceProvider,
        unsigned int a2)
{
  signed __int32 v2; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v3; // rax
  Windows::Internal::TryToReturnActivation::__l2::<lambda_1652958c05d4486f35bd3721a23258a7> v4; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v5; // [rsp+60h] [rbp+8h] BYREF

  v4.pServiceProvider = pServiceProvider;
  v4.dwRPCTimeout = 0;
  v2 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  v3 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_1652958c05d4486f35bd3721a23258a7___(&v5, &v4);
  Windows::Internal::ComTaskPool::RunTask(Any, (Windows::Internal::TaskOptions)64, v2 + 1, 0, v3->ptr_, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v5);
}
