/*
 * XREFs of ??$QueueTask@V_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@Z @ 0x180438DA0
 * Callers:
 *     ??1CFSFolder@@MEAA@XZ @ 0x18016F950 (--1CFSFolder@@MEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@ComTaskPool@Internal@Windows@@V_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@Z @ 0x180438C98 (--$Make@V-$CTaskWrapper@V_lambda_e2c848a36020b608b12010fb0d8d2c60_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_e2c848a36020b608b12010fb0d8d2c60_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4)
{
  struct Windows::Internal::IComPoolTask **v4; // rax
  struct Windows::Internal::IComPoolTask *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Internal::IComPoolTask *v10; // [rsp+38h] [rbp-10h] BYREF

  v4 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e2c848a36020b608b12010fb0d8d2c60_>,_lambda_e2c848a36020b608b12010fb0d8d2c60_>(
                                                    &v9,
                                                    a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  v10 = v5;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = Windows::Internal::ComTaskPool::RunTask(0, 32, 0, 0, v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v10);
  return v7;
}
