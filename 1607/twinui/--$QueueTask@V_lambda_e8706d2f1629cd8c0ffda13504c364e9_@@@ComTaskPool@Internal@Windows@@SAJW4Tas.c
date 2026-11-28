/*
 * XREFs of ??$QueueTask@V_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@Z @ 0x180430024
 * Callers:
 *     ??$_NotifyFrameEvent@V_lambda_4c1352802533852b573d4ad647ba047a_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_4c1352802533852b573d4ad647ba047a_@@@Z @ 0x18043012C (--$_NotifyFrameEvent@V_lambda_4c1352802533852b573d4ad647ba047a_@@@AsyncFrameEvents@@AEBAXAEBV_la.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@?$CTaskWrapper@V_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@Z @ 0x18042FF54 (--$-0V_lambda_e8706d2f1629cd8c0ffda13504c364e9_@@@-$CTaskWrapper@V_lambda_e8706d2f1629cd8c0ffda1.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_e8706d2f1629cd8c0ffda13504c364e9_>(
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
    v4 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e8706d2f1629cd8c0ffda13504c364e9_>::CTaskWrapper<_lambda_e8706d2f1629cd8c0ffda13504c364e9_>(
                   (__int64)v5,
                   a2);
  v9 = v4;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(a1, 0, CurrentThreadId, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
