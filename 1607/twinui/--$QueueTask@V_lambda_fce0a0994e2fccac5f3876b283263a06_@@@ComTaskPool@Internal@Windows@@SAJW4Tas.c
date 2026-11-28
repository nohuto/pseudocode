/*
 * XREFs of ??$QueueTask@V_lambda_fce0a0994e2fccac5f3876b283263a06_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_fce0a0994e2fccac5f3876b283263a06_@@@Z @ 0x18001CE38
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18001C100 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??$?0V_lambda_fce0a0994e2fccac5f3876b283263a06_@@@?$CTaskWrapper@V_lambda_fce0a0994e2fccac5f3876b283263a06_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_fce0a0994e2fccac5f3876b283263a06_@@@Z @ 0x18001CF04 (--$-0V_lambda_fce0a0994e2fccac5f3876b283263a06_@@@-$CTaskWrapper@V_lambda_fce0a0994e2fccac5f3876.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_fce0a0994e2fccac5f3876b283263a06_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v4; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_fce0a0994e2fccac5f3876b283263a06_>::CTaskWrapper<_lambda_fce0a0994e2fccac5f3876b283263a06_>(
           v7,
           a4);
  v10[0] = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, a3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
