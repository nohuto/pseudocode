/*
 * XREFs of ??$QueueTask@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_10be4feeeff633dec7cce82e678a77d0_@@@Z @ 0x18040D0B4
 * Callers:
 *     ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18040ED00 (-SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceho.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@?$CTaskWrapper@V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_10be4feeeff633dec7cce82e678a77d0_@@@Z @ 0x18040CA1C (--$-0V_lambda_10be4feeeff633dec7cce82e678a77d0_@@@-$CTaskWrapper@V_lambda_10be4feeeff633dec7cce8.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_10be4feeeff633dec7cce82e678a77d0_>(
        unsigned int a1,
        __int64 a2)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  LPVOID v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_10be4feeeff633dec7cce82e678a77d0_>::CTaskWrapper<_lambda_10be4feeeff633dec7cce82e678a77d0_>(
                                                     (__int64)v5,
                                                     a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v7;
}
