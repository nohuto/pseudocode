/*
 * XREFs of ??$QueueTask@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@Z @ 0x1805671BC
 * Callers:
 *     ?ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z @ 0x180013330 (-ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Windows@@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@Z @ 0x1805670EC (--$Make@V-$CTaskWrapper@V_lambda_0670e5d5464b9bb62f17bf18729a15c2_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_0670e5d5464b9bb62f17bf18729a15c2_>(
        __int64 a1,
        __int64 a2,
        int a3,
        _QWORD *a4)
{
  struct Windows::Internal::IComPoolTask **v5; // rax
  struct Windows::Internal::IComPoolTask *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  struct Windows::Internal::IComPoolTask *v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0670e5d5464b9bb62f17bf18729a15c2_>,_lambda_0670e5d5464b9bb62f17bf18729a15c2_>(
                                                    &v10,
                                                    a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v10;
  v11 = v6;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(1u, 16, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v8;
}
