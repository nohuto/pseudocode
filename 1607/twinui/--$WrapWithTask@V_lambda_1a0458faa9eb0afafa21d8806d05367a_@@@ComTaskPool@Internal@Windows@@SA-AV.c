/*
 * XREFs of ??$WrapWithTask@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@Z @ 0x1801062AC
 * Callers:
 *     s_SendEventsToListeners @ 0x1801062E8 (s_SendEventsToListeners.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@Z @ 0x180106250 (--$Make@V-$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1a0458faa9eb0afafa21d8806d05367a_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1a0458faa9eb0afafa21d8806d05367a_>,_lambda_1a0458faa9eb0afafa21d8806d05367a_>(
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
