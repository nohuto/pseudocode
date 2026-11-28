/*
 * XREFs of ??$WrapWithTask@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c82fda0345a04800e408c63c25663ec5_@@@Z @ 0x1803B7088
 * Callers:
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1803C7478 (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_c82fda0345a04800e408c63c25663ec5_@@@Z @ 0x1803ADC84 (--$Make@V-$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Window.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c82fda0345a04800e408c63c25663ec5_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c82fda0345a04800e408c63c25663ec5_>,_lambda_c82fda0345a04800e408c63c25663ec5_>(
         (__int64 *)&v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = (__int64)v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
