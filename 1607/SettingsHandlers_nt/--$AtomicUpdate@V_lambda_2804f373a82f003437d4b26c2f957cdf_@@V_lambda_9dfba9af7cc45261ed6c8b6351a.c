/*
 * XREFs of ??$AtomicUpdate@V_lambda_2804f373a82f003437d4b26c2f957cdf_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_2804f373a82f003437d4b26c2f957cdf_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x180228D30
 * Callers:
 *     ??$Do@V_lambda_68eba29428c76272562f2e9fe64a2afe_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_68eba29428c76272562f2e9fe64a2afe_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x180229090 (--$Do@V_lambda_68eba29428c76272562f2e9fe64a2afe_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x18022A498 (_lambda_9dfba9af7cc45261ed6c8b6351a31a78_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_2804f373a82f003437d4b26c2f957cdf_,_lambda_9dfba9af7cc45261ed6c8b6351a31a78_>(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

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
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
