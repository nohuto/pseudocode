/*
 * XREFs of ?Run@?$functor_wrapper_void@AEAV_lambda_75be10839546a318bc6d0043595175ce_@@@details@wil@@UEAAJXZ @ 0x1800D1BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18023F48C (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void<_lambda_75be10839546a318bc6d0043595175ce_ &>::Run(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  v1 = 0LL;
  v2 = **(_QWORD **)(a1 + 8);
  if ( v2 )
    v1 = v2 + 200;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(
    *(_QWORD *)(v2 + 232),
    v1);
  return 0LL;
}
