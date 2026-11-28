/*
 * XREFs of _lambda_bde39b43cf84ffa841785fd505f37646_::operator() @ 0x18049C004
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18049D930 (-MoveNext@-$SimpleVectorIterator@PEAUIItemCommand@Storage@Internal@Windows@@V-$Vector@PEAUIItemC.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$AtomicUpdate@V_lambda_e544b0ac090eb73e4513ada159426efe_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_e544b0ac090eb73e4513ada159426efe_@@AEBV_lambda_48c36da04337698b34d46dd682d3476c_@@@Z @ 0x18054A4C0 (--$AtomicUpdate@V_lambda_e544b0ac090eb73e4513ada159426efe_@@V_lambda_48c36da04337698b34d46dd682d.c)
 *     _lambda_e544b0ac090eb73e4513ada159426efe_::operator() @ 0x18054AEB4 (_lambda_e544b0ac090eb73e4513ada159426efe_--operator().c)
 */

__int64 __fastcall lambda_bde39b43cf84ffa841785fd505f37646_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  __int64 v2; // rax
  unsigned int *v3; // rcx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = *a1;
  v5[0] = a1[1];
  v5[1] = &v6;
  v2 = a1[2];
  v6 = v1;
  v3 = (unsigned int *)(v1 + 40);
  if ( *(_BYTE *)(v1 + 56) )
    return lambda_e544b0ac090eb73e4513ada159426efe_::operator()(v5, *v3, v1 + 40);
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_e544b0ac090eb73e4513ada159426efe_,_lambda_48c36da04337698b34d46dd682d3476c_>(
             v3,
             v5,
             v2);
}
