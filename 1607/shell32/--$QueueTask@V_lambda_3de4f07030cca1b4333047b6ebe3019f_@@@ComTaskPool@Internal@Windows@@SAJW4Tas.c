/*
 * XREFs of ??$QueueTask@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@Z @ 0x1803395D8
 * Callers:
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033A790 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@?$CTaskWrapper@V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@Z @ 0x180339560 (--$-0V_lambda_3de4f07030cca1b4333047b6ebe3019f_@@@-$CTaskWrapper@V_lambda_3de4f07030cca1b4333047.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_3de4f07030cca1b4333047b6ebe3019f_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v6 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v6 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3de4f07030cca1b4333047b6ebe3019f_>::CTaskWrapper<_lambda_3de4f07030cca1b4333047b6ebe3019f_>(
                                                     v6,
                                                     a4);
  v9 = v4;
  v7 = Windows::Internal::ComTaskPool::RunTask(1u, 4, 0, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v7;
}
