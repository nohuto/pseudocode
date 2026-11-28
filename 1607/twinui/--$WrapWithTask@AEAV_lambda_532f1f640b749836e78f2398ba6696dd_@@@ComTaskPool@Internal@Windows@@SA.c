/*
 * XREFs of ??$WrapWithTask@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@Z @ 0x18029A23C
 * Callers:
 *     ??$QueueTask@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@Z @ 0x180299EE0 (--$QueueTask@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@ComTaskPool@Internal@Windows@@SAJW4.c)
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@AEAVCMarshaledInterface@@J@Z @ 0x1802A338C (-_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@AEAVCMarshaledInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@Z @ 0x180299B94 (--$Make@V-$CTaskWrapper@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@ComTaskPool@Internal@Win.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_532f1f640b749836e78f2398ba6696dd_ &>(
        _QWORD *a1,
        const struct AgileGitPtr *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_532f1f640b749836e78f2398ba6696dd_ &>,_lambda_532f1f640b749836e78f2398ba6696dd_ &>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
