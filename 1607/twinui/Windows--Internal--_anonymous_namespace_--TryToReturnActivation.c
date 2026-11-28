/*
 * XREFs of Windows::Internal::_anonymous_namespace_::TryToReturnActivation @ 0x1803637A0
 * Callers:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x1803628B0 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_1652958c05d4486f35bd3721a23258a7_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1652958c05d4486f35bd3721a23258a7_@@@Z @ 0x180361FF8 (--$WrapWithTask@V_lambda_1652958c05d4486f35bd3721a23258a7_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Windows::Internal::_anonymous_namespace_::TryToReturnActivation(__int64 a1)
{
  signed __int32 v1; // ebx
  __int64 *v2; // rax
  __int128 v4; // [rsp+38h] [rbp-20h] BYREF
  char *v5; // [rsp+60h] [rbp+8h] BYREF

  *(_QWORD *)&v4 = a1;
  DWORD2(v4) = 0;
  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext, 1u);
  v2 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1652958c05d4486f35bd3721a23258a7_>(&v5, &v4);
  Windows::Internal::ComTaskPool::RunTask(3u, 0x40u, v1 + 1, 0, *v2, 0LL);
  return Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v5);
}
