/*
 * XREFs of ??$QueueTask@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a3591665a52ded712d1c3a2203e5d967_@@@Z @ 0x18050F420
 * Callers:
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18050FC88 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a3591665a52ded712d1c3a2203e5d967_@@@Z @ 0x18050F2B8 (--$Make@V-$CTaskWrapper@V_lambda_a3591665a52ded712d1c3a2203e5d967_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_a3591665a52ded712d1c3a2203e5d967_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  char **v4; // rax
  char *v5; // rbx
  __int64 v6; // rcx
  unsigned __int32 v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  char *v10; // [rsp+38h] [rbp-10h] BYREF

  v4 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a3591665a52ded712d1c3a2203e5d967_>,_lambda_a3591665a52ded712d1c3a2203e5d967_>(
                  &v9,
                  a4);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v9;
  v10 = v5;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, 0, 0, (__int64)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v7;
}
