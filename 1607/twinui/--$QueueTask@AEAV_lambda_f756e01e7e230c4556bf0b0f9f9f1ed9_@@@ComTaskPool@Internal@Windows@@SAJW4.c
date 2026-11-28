/*
 * XREFs of ??$QueueTask@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@Z @ 0x1804A860C
 * Callers:
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1804AF4E0 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@Z @ 0x1804A8354 (--$Make@V-$CTaskWrapper@AEAV_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_@@@ComTaskPool@Internal@Win.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_ &>(
        __int64 a1,
        const struct AgileGitPtr *a2)
{
  char **v2; // rax
  char *v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  char *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_ &>,_lambda_f756e01e7e230c4556bf0b0f9f9f1ed9_ &>(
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
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, (__int64)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v6;
}
