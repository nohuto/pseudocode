/*
 * XREFs of ??$WrapWithTask@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_539c63bad31b037bc274e99425a04f45_@@@Z @ 0x18040C528
 * Callers:
 *     ??$QueueTask@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_539c63bad31b037bc274e99425a04f45_@@@Z @ 0x18040C368 (--$QueueTask@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@V_lambda_539c63bad31b037bc274e99425a04f45_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_539c63bad31b037bc274e99425a04f45_@@@Z @ 0x18040BD88 (--$Make@V-$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_539c63bad31b037bc274e99425a04f45_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_539c63bad31b037bc274e99425a04f45_>,_lambda_539c63bad31b037bc274e99425a04f45_>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return a1;
}
