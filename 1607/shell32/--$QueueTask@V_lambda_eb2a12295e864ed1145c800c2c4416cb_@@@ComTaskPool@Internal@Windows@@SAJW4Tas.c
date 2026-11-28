/*
 * XREFs of ??$QueueTask@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@Z @ 0x1800A7130
 * Callers:
 *     ?UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z @ 0x1800A37F0 (-UpdateJumpListForApp@ActivityTracker@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@?$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@Z @ 0x1800A7050 (--$-0V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@-$CTaskWrapper@V_lambda_eb2a12295e864ed1145c80.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_eb2a12295e864ed1145c800c2c4416cb_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>(
           v7,
           a4);
  v10[0] = (__int64)v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, a3, 0LL, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
