/*
 * XREFs of ??$AtomicUpdate@V_lambda_5230313421a5fe7032fad3a956106e58_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_5230313421a5fe7032fad3a956106e58_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x18051F424
 * Callers:
 *     ??$Do@V_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEBV_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@AEBV_lambda_b1525447a3cb411df713008b2f581e93_@@@Z @ 0x18051F6EC (--$Do@V_lambda_7045b2a836e7b8ca443a3fd9e636f444_@@V_lambda_b1525447a3cb411df713008b2f581e93_@@@-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_e86ec6ab8258526a6d2461c576f8b329_::operator() @ 0x180493874 (_lambda_e86ec6ab8258526a6d2461c576f8b329_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_5230313421a5fe7032fad3a956106e58_,_lambda_b1525447a3cb411df713008b2f581e93_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 56LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 56LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v3 + ***(_DWORD ***)(a2 + 24), v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    lambda_e86ec6ab8258526a6d2461c576f8b329_::operator()(a3);
  }
  return (unsigned int)v7;
}
