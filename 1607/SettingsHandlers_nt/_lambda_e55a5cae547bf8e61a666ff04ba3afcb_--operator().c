/*
 * XREFs of _lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator() @ 0x1802BDD24
 * Callers:
 *     ??$AtomicUpdate@V_lambda_779e453b7c1fcb63a11db0237110368a_@@V_lambda_f764099210cba098e3197efa030d7e37_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_779e453b7c1fcb63a11db0237110368a_@@AEBV_lambda_f764099210cba098e3197efa030d7e37_@@@Z @ 0x1802BC694 (--$AtomicUpdate@V_lambda_779e453b7c1fcb63a11db0237110368a_@@V_lambda_f764099210cba098e3197efa030.c)
 *     ??$Do@V_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@V_lambda_301d9409c244e8db6a807f8977f57eca_@@@?$InvalidationChecker@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@AEBV_lambda_301d9409c244e8db6a807f8977f57eca_@@@Z @ 0x1802BC904 (--$Do@V_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@V_lambda_301d9409c244e8db6a807f8977f57eca_@@@-.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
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
