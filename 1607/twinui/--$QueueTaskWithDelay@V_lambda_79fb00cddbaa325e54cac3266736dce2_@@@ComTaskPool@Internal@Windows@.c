/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_79fb00cddbaa325e54cac3266736dce2_@@@Z @ 0x18056C56C
 * Callers:
 *     _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x18056C9BC (_lambda_2fe304584609c71555f1b7839da94f63_--operator().c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@ComTaskPool@Internal@Windows@@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_79fb00cddbaa325e54cac3266736dce2_@@@Z @ 0x18056C124 (--$Make@V-$CTaskWrapper@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_79fb00cddbaa325e54cac3266736dce2_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  char **v4; // rax
  char *v5; // rbx
  __int64 v6; // rcx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v8; // ebx
  char *v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v4 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_79fb00cddbaa325e54cac3266736dce2_>,_lambda_79fb00cddbaa325e54cac3266736dce2_>(
                  &v11,
                  a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v11;
  v10 = v5;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0x7D0u, (__int64)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
