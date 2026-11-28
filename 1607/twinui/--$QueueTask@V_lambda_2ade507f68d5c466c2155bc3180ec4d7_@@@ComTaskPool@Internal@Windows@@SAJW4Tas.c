/*
 * XREFs of ??$QueueTask@V_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@Z @ 0x180382350
 * Callers:
 *     ?_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z @ 0x180383938 (-_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@ComTaskPool@Internal@Windows@@V_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@Z @ 0x1803822BC (--$Make@V-$CTaskWrapper@V_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_2ade507f68d5c466c2155bc3180ec4d7_>(
        __int64 a1,
        _DWORD *a2)
{
  char **v2; // rax
  char *v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  char *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2ade507f68d5c466c2155bc3180ec4d7_>,_lambda_2ade507f68d5c466c2155bc3180ec4d7_>(
                  &v8,
                  a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  v9 = v3;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (__int64)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v6;
}
