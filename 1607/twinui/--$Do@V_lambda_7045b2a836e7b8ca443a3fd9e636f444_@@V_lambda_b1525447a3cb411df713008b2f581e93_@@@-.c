/*
 * XREFs of ??$Do@V_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x18051F6EC
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1805224F0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringE.c)
 * Callees:
 *     _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x180493874 (_lambda_e86ec6ab8258526a6d2461c576f8b329_--operator().c)
 *     ??$AtomicUpdate@V_lambda_5230313421a5fe7032fad3a956106e58_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_5230313421a5fe7032fad3a956106e58_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x18051F424 (--$AtomicUpdate@V_lambda_5230313421a5fe7032fad3a956106e58_@@V_lambda_b1525447a3cb411df713008b2f5.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_7045b2a836e7b8ca443a3fd9e636f444_,_lambda_b1525447a3cb411df713008b2f581e93_>(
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
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v13[0] = &v14;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v14 = v8;
    v13[3] = v9;
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_5230313421a5fe7032fad3a956106e58_,_lambda_b1525447a3cb411df713008b2f581e93_>(
            (volatile signed __int32 *)(v8 + 64),
            (__int64)v13,
            v10);
    v4 = v11;
    if ( a1[1] != *(_DWORD *)(a2 + 112) )
    {
      *a1 = -2147483636;
      if ( v11 < 0 )
      {
        RoTransformError((unsigned int)v11, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()(a4);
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
