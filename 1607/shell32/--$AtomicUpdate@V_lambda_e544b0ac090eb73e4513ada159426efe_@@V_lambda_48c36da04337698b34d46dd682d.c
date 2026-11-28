/*
 * XREFs of ??$AtomicUpdate@V_lambda_e544b0ac090eb73e4513ada159426efe_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_e544b0ac090eb73e4513ada159426efe_@@AEBV_lambda_48c36da04337698b34d46dd682d3476c_@@@Z @ 0x18054A4C0
 * Callers:
 *     _lambda_bde39b43cf84ffa841785fd505f37646_::operator() @ 0x18049C004 (_lambda_bde39b43cf84ffa841785fd505f37646_--operator().c)
 *     ??$Do@V_lambda_5a62342d66c8658c21fcdefffc79cb73_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@?$InvalidationChecker@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5a62342d66c8658c21fcdefffc79cb73_@@AEBV_lambda_48c36da04337698b34d46dd682d3476c_@@@Z @ 0x18054A77C (--$Do@V_lambda_5a62342d66c8658c21fcdefffc79cb73_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@-.c)
 * Callees:
 *     _lambda_e544b0ac090eb73e4513ada159426efe_::operator() @ 0x18054AEB4 (_lambda_e544b0ac090eb73e4513ada159426efe_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_e544b0ac090eb73e4513ada159426efe_,_lambda_48c36da04337698b34d46dd682d3476c_>(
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
    v7 = lambda_e544b0ac090eb73e4513ada159426efe_::operator()(a2, v3, &v11);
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
