/*
 * XREFs of _lambda_51fc07380bd57b80a1f87d867c16ca23_::operator() @ 0x1803176AC
 * Callers:
 *     ??$AtomicUpdate@V_lambda_d9ae0bf2e31e83816553b72914a7f054_@@V_lambda_41bdaad4e3f41ea870d340569bb01137_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_d9ae0bf2e31e83816553b72914a7f054_@@AEBV_lambda_41bdaad4e3f41ea870d340569bb01137_@@@Z @ 0x180316C4C (--$AtomicUpdate@V_lambda_d9ae0bf2e31e83816553b72914a7f054_@@V_lambda_41bdaad4e3f41ea870d340569bb.c)
 *     ??$Do@V_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@V_lambda_9c077a5b86eac13d364db742cbd21966_@@@?$InvalidationChecker@V?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$DefaultVectorOptions@I@2345@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@IU?$DefaultEqualityPredicate@I@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@2345@U?$DefaultVectorOptions@I@2345@@Internal@Collections@Foundation@Windows@@AEBV_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@AEBV_lambda_9c077a5b86eac13d364db742cbd21966_@@@Z @ 0x180316E10 (--$Do@V_lambda_1fbb58f6e8ab4f9d2d27187cc3109154_@@V_lambda_9c077a5b86eac13d364db742cbd21966_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_51fc07380bd57b80a1f87d867c16ca23_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
