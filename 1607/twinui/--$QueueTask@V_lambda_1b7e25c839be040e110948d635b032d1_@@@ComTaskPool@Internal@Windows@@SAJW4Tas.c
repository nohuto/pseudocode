/*
 * XREFs of ??$QueueTask@V_lambda_1b7e25c839be040e110948d635b032d1_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_1b7e25c839be040e110948d635b032d1_@@@Z @ 0x18053B51C
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18053CA88 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_1b7e25c839be040e110948d635b032d1_@@@?$CTaskWrapper@V_lambda_1b7e25c839be040e110948d635b032d1_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1b7e25c839be040e110948d635b032d1_@@@Z @ 0x18053B254 (--$-0V_lambda_1b7e25c839be040e110948d635b032d1_@@@-$CTaskWrapper@V_lambda_1b7e25c839be040e110948.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_1b7e25c839be040e110948d635b032d1_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // esi
  char *v5; // rbx
  void *v7; // rax
  unsigned __int32 v8; // ebx
  char *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = g_callingContext;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v5 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1b7e25c839be040e110948d635b032d1_>::CTaskWrapper<_lambda_1b7e25c839be040e110948d635b032d1_>(
                   (__int64)v7,
                   a4);
  v10 = v5;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 0, v4, 0, (__int64)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
