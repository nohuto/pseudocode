/*
 * XREFs of ??$QueueTask@V_lambda_225b3f908421449566cd64e57784a50e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_225b3f908421449566cd64e57784a50e_@@@Z @ 0x18012516C
 * Callers:
 *     ?AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A36D0 (-AddAppLaunch@ActivityTracker@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$?0V_lambda_225b3f908421449566cd64e57784a50e_@@@?$CTaskWrapper@V_lambda_225b3f908421449566cd64e57784a50e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_225b3f908421449566cd64e57784a50e_@@@Z @ 0x1801251EC (--$-0V_lambda_225b3f908421449566cd64e57784a50e_@@@-$CTaskWrapper@V_lambda_225b3f908421449566cd64.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_225b3f908421449566cd64e57784a50e_>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  struct Windows::Internal::IComPoolTask *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_225b3f908421449566cd64e57784a50e_>::CTaskWrapper<_lambda_225b3f908421449566cd64e57784a50e_>(
                                                     v7,
                                                     a4);
  v10 = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2, a3, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v10);
  return v8;
}
