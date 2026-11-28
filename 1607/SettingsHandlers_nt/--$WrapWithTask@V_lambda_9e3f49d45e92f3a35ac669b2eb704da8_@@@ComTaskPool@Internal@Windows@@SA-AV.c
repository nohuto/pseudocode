/*
 * XREFs of ??$WrapWithTask@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@Z @ 0x1800B8A64
 * Callers:
 *     _lambda_57ade1aee51d935054daca13dfcc7423_::_lambda_invoker_cdecl_ @ 0x1800B7830 (_lambda_57ade1aee51d935054daca13dfcc7423_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@ComTaskPool@Internal@Windows@@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@Z @ 0x1800B7A98 (--$Make@V-$CTaskWrapper@V_lambda_9e3f49d45e92f3a35ac669b2eb704da8_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9e3f49d45e92f3a35ac669b2eb704da8_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9e3f49d45e92f3a35ac669b2eb704da8_>,_lambda_9e3f49d45e92f3a35ac669b2eb704da8_>(&v7);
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
