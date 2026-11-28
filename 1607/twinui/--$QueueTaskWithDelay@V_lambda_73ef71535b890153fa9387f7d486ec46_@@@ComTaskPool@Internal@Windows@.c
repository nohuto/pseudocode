/*
 * XREFs of ??$QueueTaskWithDelay@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_73ef71535b890153fa9387f7d486ec46_@@@Z @ 0x1803DACB8
 * Callers:
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1803DB45C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Windows@@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_73ef71535b890153fa9387f7d486ec46_@@@Z @ 0x1803DAC2C (--$Make@V-$CTaskWrapper@V_lambda_73ef71535b890153fa9387f7d486ec46_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_73ef71535b890153fa9387f7d486ec46_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char **v5; // rax
  char *v6; // rbx
  __int64 v7; // rcx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  char *v12; // [rsp+38h] [rbp-10h] BYREF

  v5 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_73ef71535b890153fa9387f7d486ec46_>,_lambda_73ef71535b890153fa9387f7d486ec46_>(
                  &v11,
                  a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v11;
  v12 = v6;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, 0xA6u, (__int64)v6, a3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  return v9;
}
