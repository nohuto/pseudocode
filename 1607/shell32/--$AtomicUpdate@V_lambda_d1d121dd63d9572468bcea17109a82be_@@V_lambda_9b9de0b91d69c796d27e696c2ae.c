/*
 * XREFs of ??$AtomicUpdate@V_lambda_d1d121dd63d9572468bcea17109a82be_@@V_lambda_9b9de0b91d69c796d27e696c2ae86be7_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_d1d121dd63d9572468bcea17109a82be_@@AEBV_lambda_9b9de0b91d69c796d27e696c2ae86be7_@@@Z @ 0x1803C181C
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1803C2FF0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator() @ 0x1803C21C0 (_lambda_abed2dbe4048f669ec8c19f3108ebafb_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_d1d121dd63d9572468bcea17109a82be_,_lambda_9b9de0b91d69c796d27e696c2ae86be7_>(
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
    lambda_abed2dbe4048f669ec8c19f3108ebafb_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
