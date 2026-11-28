/*
 * XREFs of ??$Do@V_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@V_lambda_301d9409c244e8db6a807f8977f57eca_@@@?$InvalidationChecker@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_@@AEBV_lambda_301d9409c244e8db6a807f8977f57eca_@@@Z @ 0x1802BC904
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x1802C4720 (-MoveNext@-$SimpleVectorIterator@PEAUIPackageInfo@DataModel@SystemSettings@@V-$Vector@PEAUIPacka.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_779e453b7c1fcb63a11db0237110368a_@@V_lambda_f764099210cba098e3197efa030d7e37_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_779e453b7c1fcb63a11db0237110368a_@@AEBV_lambda_f764099210cba098e3197efa030d7e37_@@@Z @ 0x1802BC694 (--$AtomicUpdate@V_lambda_779e453b7c1fcb63a11db0237110368a_@@V_lambda_f764099210cba098e3197efa030.c)
 *     _lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator() @ 0x1802BDD24 (_lambda_e55a5cae547bf8e61a666ff04ba3afcb_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IPackageInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IPackageInfo *>>,XWinRT::IntVersionTag>::Do<_lambda_9cbb92952d174c0ce4e1cd8a7f211f29_,_lambda_301d9409c244e8db6a807f8977f57eca_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _BYTE ***a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  _BYTE ***v10; // r8
  bool v11; // zf
  int v12; // eax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v9 = a3[1];
    v10 = (_BYTE ***)a3[2];
    v14[0] = v9;
    v15 = v8;
    v11 = *(_BYTE *)(v8 + 56) == 0;
    v14[1] = &v15;
    if ( v11 )
      v12 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_779e453b7c1fcb63a11db0237110368a_,_lambda_f764099210cba098e3197efa030d7e37_>(
              (volatile signed __int32 *)(v8 + 40),
              (__int64)v14,
              v10);
    else
      v12 = lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator()(v14, *(unsigned int *)(v8 + 40), v8 + 40);
    v4 = v12;
    if ( a1[1] != *(_DWORD *)(a2 + 88) )
    {
      *a1 = -2147483636;
      if ( v12 < 0 )
      {
        RoTransformError((unsigned int)v12, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
