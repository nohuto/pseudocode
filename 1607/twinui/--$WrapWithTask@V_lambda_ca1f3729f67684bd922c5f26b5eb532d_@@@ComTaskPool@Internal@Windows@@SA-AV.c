/*
 * XREFs of ??$WrapWithTask@V_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@Z @ 0x18001CA7C
 * Callers:
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x18001BBE0 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@ComTaskPool@Internal@Windows@@V_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@Z @ 0x18001C9F0 (--$Make@V-$CTaskWrapper@V_lambda_ca1f3729f67684bd922c5f26b5eb532d_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_ca1f3729f67684bd922c5f26b5eb532d_>(
        _QWORD *a1,
        _DWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ca1f3729f67684bd922c5f26b5eb532d_>,_lambda_ca1f3729f67684bd922c5f26b5eb532d_>(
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
