/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_61c49483325dff09224f8744cb10d8ac_@@@Z @ 0x18056C4E4
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18056CD80 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_61c49483325dff09224f8744cb10d8ac_@@@?$CTaskWrapper@V_lambda_61c49483325dff09224f8744cb10d8ac_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_61c49483325dff09224f8744cb10d8ac_@@@Z @ 0x18056BF80 (--$-0V_lambda_61c49483325dff09224f8744cb10d8ac_@@@-$CTaskWrapper@V_lambda_61c49483325dff09224f87.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_61c49483325dff09224f8744cb10d8ac_>(
        __int64 a1,
        DWORD a2,
        char *a3,
        _QWORD *a4)
{
  char *v5; // rbx
  _QWORD *v7; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int32 v9; // ebx
  char *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v5 = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v5 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_61c49483325dff09224f8744cb10d8ac_>::CTaskWrapper<_lambda_61c49483325dff09224f8744cb10d8ac_>(
                   v7,
                   a4);
  v11 = v5;
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, a2, (__int64)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
