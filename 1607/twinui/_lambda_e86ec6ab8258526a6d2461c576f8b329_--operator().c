/*
 * XREFs of _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x180493874
 * Callers:
 *     ??$Do@V_lambda_91b8c2dd3c5626f3fec714fb8adcd4b5_@@V_lambda_8428fbf7400fa6de8dad70b9da477d65_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_91b8c2dd3c5626f3fec714fb8adcd4b5_@@AEBV_lambda_8428fbf7400fa6de8dad70b9da477d65_@@@Z @ 0x1804917BC (--$Do@V_lambda_91b8c2dd3c5626f3fec714fb8adcd4b5_@@V_lambda_8428fbf7400fa6de8dad70b9da477d65_@@@-.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1804960C0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 *     ??$AtomicUpdate@V_lambda_5230313421a5fe7032fad3a956106e58_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_5230313421a5fe7032fad3a956106e58_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x18051F424 (--$AtomicUpdate@V_lambda_5230313421a5fe7032fad3a956106e58_@@V_lambda_b1525447a3cb411df713008b2f5.c)
 *     ??$Do@V_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x18051F6EC (--$Do@V_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@-.c)
 *     ??$Do@V_lambda_a0038d05f331031203bf81ca4ce2da4a_@@V_lambda_e86ec6ab8258526a6d2461c576f8b329_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_a0038d05f331031203bf81ca4ce2da4a_@@AEBV_lambda_e86ec6ab8258526a6d2461c576f8b329_@@@Z @ 0x18051F858 (--$Do@V_lambda_a0038d05f331031203bf81ca4ce2da4a_@@V_lambda_e86ec6ab8258526a6d2461c576f8b329_@@@-.c)
 * Callees:
 *     ??1CopyableHString@ExperienceManagerUtils@@QEAA@XZ @ 0x1800C9910 (--1CopyableHString@ExperienceManagerUtils@@QEAA@XZ.c)
 */

_DWORD **__fastcall lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()(__int64 a1)
{
  __int64 i; // rsi
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    ExperienceManagerUtils::CopyableHString::~CopyableHString((HSTRING *)(**(_QWORD **)(a1 + 8) + 8 * i));
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
