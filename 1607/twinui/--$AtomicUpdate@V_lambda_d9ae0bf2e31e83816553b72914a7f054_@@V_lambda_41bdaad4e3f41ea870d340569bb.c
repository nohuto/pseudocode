/*
 * XREFs of ??$AtomicUpdate@V_lambda_d9ae0bf2e31e83816553b72914a7f054_@@V_lambda_41bdaad4e3f41ea870d340569bb01137_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_d9ae0bf2e31e83816553b72914a7f054_@@AEBV_lambda_41bdaad4e3f41ea870d340569bb01137_@@@Z @ 0x180316C4C
 * Callers:
 *     ??$Do@V_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@V_lambda_9c077a5b86eac13d364db742cbd21966_@@@?$InvalidationChecker@V?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$DefaultVectorOptions@I@2345@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$DefaultVectorOptions@I@2345@@Internal@Collections@Foundation@Windows@@AEBV_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@AEBV_lambda_9c077a5b86eac13d364db742cbd21966_@@@Z @ 0x180316E10 (--$Do@V_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@V_lambda_9c077a5b86eac13d364db742cbd21966_@@@-.c)
 * Callees:
 *     _lambda_51fc07380bd57b80a1f87d867c16ca23_::operator() @ 0x1803176AC (_lambda_51fc07380bd57b80a1f87d867c16ca23_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_d9ae0bf2e31e83816553b72914a7f054_,_lambda_41bdaad4e3f41ea870d340569bb01137_>(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = lambda_51fc07380bd57b80a1f87d867c16ca23_::operator()(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
