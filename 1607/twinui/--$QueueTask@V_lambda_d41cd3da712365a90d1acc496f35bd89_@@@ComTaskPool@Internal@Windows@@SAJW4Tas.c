/*
 * XREFs of ??$QueueTask@V_lambda_d41cd3da712365a90d1acc496f35bd89_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_d41cd3da712365a90d1acc496f35bd89_@@@Z @ 0x1803022B8
 * Callers:
 *     ?InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180303270 (-InvokeAppBar@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_d41cd3da712365a90d1acc496f35bd89_@@@?$CTaskWrapper@V_lambda_d41cd3da712365a90d1acc496f35bd89_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_d41cd3da712365a90d1acc496f35bd89_@@@Z @ 0x180301FC8 (--$-0V_lambda_d41cd3da712365a90d1acc496f35bd89_@@@-$CTaskWrapper@V_lambda_d41cd3da712365a90d1acc.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_d41cd3da712365a90d1acc496f35bd89_>(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rbx
  _QWORD *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  char *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d41cd3da712365a90d1acc496f35bd89_>::CTaskWrapper<_lambda_d41cd3da712365a90d1acc496f35bd89_>(
                   v4,
                   a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (__int64)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}
