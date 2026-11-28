/*
 * XREFs of ??$AtomicUpdate@V_lambda_779e453b7c1fcb63a11db0237110368a_@@V_lambda_f764099210cba098e3197efa030d7e37_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_779e453b7c1fcb63a11db0237110368a_@@AEBV_lambda_f764099210cba098e3197efa030d7e37_@@@Z @ 0x1802BC694
 * Callers:
 *     ??$Do@V_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@V_lambda_301d9409c244e8db6a807f8977f57eca_@@@?$InvalidationChecker@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@AEBV_lambda_301d9409c244e8db6a807f8977f57eca_@@@Z @ 0x1802BC904 (--$Do@V_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@V_lambda_301d9409c244e8db6a807f8977f57eca_@@@-.c)
 * Callees:
 *     _lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator() @ 0x1802BDD24 (_lambda_e55a5cae547bf8e61a666ff04ba3afcb_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_779e453b7c1fcb63a11db0237110368a_,_lambda_f764099210cba098e3197efa030d7e37_>(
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
    v7 = lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator()(a2, v3, &v11);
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
