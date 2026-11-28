/*
 * XREFs of _lambda_e544b0ac090eb73e4513ada159426efe_::operator() @ 0x18054AEB4
 * Callers:
 *     _lambda_bde39b43cf84ffa841785fd505f37646_::operator() @ 0x18049C004 (_lambda_bde39b43cf84ffa841785fd505f37646_--operator().c)
 *     ??$AtomicUpdate@V_lambda_e544b0ac090eb73e4513ada159426efe_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_e544b0ac090eb73e4513ada159426efe_@@AEBV_lambda_48c36da04337698b34d46dd682d3476c_@@@Z @ 0x18054A4C0 (--$AtomicUpdate@V_lambda_e544b0ac090eb73e4513ada159426efe_@@V_lambda_48c36da04337698b34d46dd682d.c)
 *     ??$Do@V_lambda_5a62342d66c8658c21fcdefffc79cb73_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@?$InvalidationChecker@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5a62342d66c8658c21fcdefffc79cb73_@@AEBV_lambda_48c36da04337698b34d46dd682d3476c_@@@Z @ 0x18054A77C (--$Do@V_lambda_5a62342d66c8658c21fcdefffc79cb73_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e544b0ac090eb73e4513ada159426efe_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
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
