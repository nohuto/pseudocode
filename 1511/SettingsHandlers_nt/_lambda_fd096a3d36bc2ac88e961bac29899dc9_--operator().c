/*
 * XREFs of _lambda_fd096a3d36bc2ac88e961bac29899dc9_::operator() @ 0x1801A7144
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1802530D0 (-MoveNext@-$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V-$Vector@PEAUIPacka.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@V_lambda_4bd9f19acf3f4af885d970f370c9fd30_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@AEBV_lambda_4bd9f19acf3f4af885d970f370c9fd30_@@@Z @ 0x1801A674C (--$AtomicUpdate@V_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_@@V_lambda_4bd9f19acf3f4af885d970f370c.c)
 *     _lambda_be6423dee86987e5e1610707c160aee3_::operator() @ 0x18024C7F0 (_lambda_be6423dee86987e5e1610707c160aee3_--operator().c)
 */

__int64 __fastcall lambda_fd096a3d36bc2ac88e961bac29899dc9_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rax
  volatile signed __int32 *v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  v5[0] = a1[1];
  v5[1] = &v6;
  v2 = (_BYTE ***)a1[2];
  v6 = v1;
  v3 = (volatile signed __int32 *)(v1 + 40);
  if ( *(_BYTE *)(v1 + 56) )
    return lambda_be6423dee86987e5e1610707c160aee3_::operator()(v5, *(unsigned int *)v3, v1 + 40);
  else
    return XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_3a0e9502fc5742f2ad765f7c3707a3fb_,_lambda_4bd9f19acf3f4af885d970f370c9fd30_>(
             v3,
             (__int64)v5,
             v2);
}
