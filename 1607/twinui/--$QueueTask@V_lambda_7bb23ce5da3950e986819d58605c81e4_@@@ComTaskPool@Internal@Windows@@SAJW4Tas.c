/*
 * XREFs of ??$QueueTask@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7bb23ce5da3950e986819d58605c81e4_@@@Z @ 0x18028593C
 * Callers:
 *     ?_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x180287058 (-_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@?$CTaskWrapper@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7bb23ce5da3950e986819d58605c81e4_@@@Z @ 0x180285568 (--$-0V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@-$CTaskWrapper@V_lambda_7bb23ce5da3950e986819d.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_7bb23ce5da3950e986819d58605c81e4_>(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx
  void *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  char *v8; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bb23ce5da3950e986819d58605c81e4_>::CTaskWrapper<_lambda_7bb23ce5da3950e986819d58605c81e4_>(
                   (__int64)v4,
                   a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (__int64)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v8);
  return v6;
}
