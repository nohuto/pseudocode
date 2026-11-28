/*
 * XREFs of ??$WrapWithTask@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Z @ 0x18059D048
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18059D6D4 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@Z @ 0x18059CE88 (--$Make@V-$CTaskWrapper@V_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>,_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_>(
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
