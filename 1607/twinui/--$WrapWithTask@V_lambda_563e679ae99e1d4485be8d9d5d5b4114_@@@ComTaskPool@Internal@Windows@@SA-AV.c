/*
 * XREFs of ??$WrapWithTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Z @ 0x18051BA88
 * Callers:
 *     ??$QueueTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Z @ 0x18051B940 (--$QueueTask@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@Z @ 0x18051B8DC (--$Make@V-$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Window.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_563e679ae99e1d4485be8d9d5d5b4114_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_563e679ae99e1d4485be8d9d5d5b4114_>,_lambda_563e679ae99e1d4485be8d9d5d5b4114_>(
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
