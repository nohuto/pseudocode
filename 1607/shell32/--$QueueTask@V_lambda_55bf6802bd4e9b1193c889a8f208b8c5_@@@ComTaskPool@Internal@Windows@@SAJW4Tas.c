/*
 * XREFs of ??$QueueTask@V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@Z @ 0x18040D138
 * Callers:
 *     ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x18040E6E0 (-OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@?$CTaskWrapper@V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@Z @ 0x18040CAB8 (--$-0V_lambda_55bf6802bd4e9b1193c889a8f208b8c5_@@@-$CTaskWrapper@V_lambda_55bf6802bd4e9b1193c889.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_55bf6802bd4e9b1193c889a8f208b8c5_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  LPVOID v6; // rax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_55bf6802bd4e9b1193c889a8f208b8c5_>::CTaskWrapper<_lambda_55bf6802bd4e9b1193c889a8f208b8c5_>(
                                                     (__int64)v6,
                                                     a4);
  v9 = v4;
  v7 = Windows::Internal::ComTaskPool::RunTask(0, 4, 0, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v7;
}
