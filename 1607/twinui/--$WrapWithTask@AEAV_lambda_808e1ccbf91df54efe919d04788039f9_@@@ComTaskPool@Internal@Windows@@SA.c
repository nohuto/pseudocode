/*
 * XREFs of ??$WrapWithTask@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@Z @ 0x180550638
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDesktop@@0PEAUIObjectArray@@K@Z @ 0x180550AC0 (-RuntimeClassInitialize@VirtualDesktopAnimationSyncNotificationInstance@@QEAAJPEAUIVirtualDeskto.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@Z @ 0x180550474 (--$Make@V-$CTaskWrapper@AEAV_lambda_808e1ccbf91df54efe919d04788039f9_@@@ComTaskPool@Internal@Win.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_808e1ccbf91df54efe919d04788039f9_ &>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_808e1ccbf91df54efe919d04788039f9_ &>,_lambda_808e1ccbf91df54efe919d04788039f9_ &>(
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
