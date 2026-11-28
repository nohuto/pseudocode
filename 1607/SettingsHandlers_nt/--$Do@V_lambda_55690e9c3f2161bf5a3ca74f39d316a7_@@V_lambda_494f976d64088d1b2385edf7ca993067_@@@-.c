/*
 * XREFs of ??$Do@V_lambda_55690e9c3f2161bf5a3ca74f39d316a7_@@V_lambda_494f976d64088d1b2385edf7ca993067_@@@?$InvalidationChecker@V?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_55690e9c3f2161bf5a3ca74f39d316a7_@@AEBV_lambda_494f976d64088d1b2385edf7ca993067_@@@Z @ 0x180185FD0
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIInspectable@@V?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@PEAI@Z @ 0x1801888A0 (-GetMany@-$SimpleVectorIterator@PEAUIInspectable@@V-$Vector@PEAUIInspectable@@UPropertyValueUInt.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_09e59adc7be8414fb913a4b6e46c9a83_@@V_lambda_494f976d64088d1b2385edf7ca993067_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_09e59adc7be8414fb913a4b6e46c9a83_@@AEBV_lambda_494f976d64088d1b2385edf7ca993067_@@@Z @ 0x180185AD8 (--$AtomicUpdate@V_lambda_09e59adc7be8414fb913a4b6e46c9a83_@@V_lambda_494f976d64088d1b2385edf7ca9.c)
 *     _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x1802BDCBC (_lambda_cb2b7ed81ab2c163f1f217c20a682c8f_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_55690e9c3f2161bf5a3ca74f39d316a7_,_lambda_494f976d64088d1b2385edf7ca993067_>(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v15[0] = &v16;
    v15[1] = a3[1];
    v15[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v16 = v8;
    v15[3] = v9;
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_09e59adc7be8414fb913a4b6e46c9a83_,_lambda_494f976d64088d1b2385edf7ca993067_>(
            (volatile signed __int32 *)(v8 + 64),
            (__int64)v15,
            v10);
    v4 = v11;
    if ( a1[1] != *(_DWORD *)(a2 + 120) )
    {
      *a1 = -2147483636;
      if ( v11 < 0 )
      {
        RoTransformError((unsigned int)v11, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator()(a4, v12, v13);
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
