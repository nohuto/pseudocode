/*
 * XREFs of ??$QueueTask@V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@Z @ 0x1804309B4
 * Callers:
 *     ?ContextMenuInvoked@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180430D40 (-ContextMenuInvoked@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@?$CTaskWrapper@V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@Z @ 0x180430698 (--$-0V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@-$CTaskWrapper@V_lambda_6c2381c8148a5bf607d799.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_6c2381c8148a5bf607d7998e82322cb8_>(
        unsigned int a1,
        __int64 a2)
{
  char *v4; // rbx
  void *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v7; // ebx
  char *v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6c2381c8148a5bf607d7998e82322cb8_>::CTaskWrapper<_lambda_6c2381c8148a5bf607d7998e82322cb8_>(
                   (__int64)v5,
                   a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
