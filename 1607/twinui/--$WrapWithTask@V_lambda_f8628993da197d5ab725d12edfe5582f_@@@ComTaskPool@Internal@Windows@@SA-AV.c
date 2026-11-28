/*
 * XREFs of ??$WrapWithTask@V_lambda_f8628993da197d5ab725d12edfe5582f_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_f8628993da197d5ab725d12edfe5582f_@@@Z @ 0x18040C5C8
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_4c5c3ef782b3b71fb4bf95f643b74381_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIModalExperienceEventArgs@ModalExperience@Shell@12@AEBV_lambda_4c5c3ef782b3b71fb4bf95f643b74381_@@@Z @ 0x18040CACC (--$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExpe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_f8628993da197d5ab725d12edfe5582f_@@@ComTaskPool@Internal@Windows@@V_lambda_f8628993da197d5ab725d12edfe5582f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f8628993da197d5ab725d12edfe5582f_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_f8628993da197d5ab725d12edfe5582f_@@@Z @ 0x18040BEFC (--$Make@V-$CTaskWrapper@V_lambda_f8628993da197d5ab725d12edfe5582f_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_f8628993da197d5ab725d12edfe5582f_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f8628993da197d5ab725d12edfe5582f_>,_lambda_f8628993da197d5ab725d12edfe5582f_>(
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
