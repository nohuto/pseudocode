/*
 * XREFs of ??$Do@V_lambda_68eba29428c76272562f2e9fe64a2afe_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_68eba29428c76272562f2e9fe64a2afe_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x180229090
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x18022B640 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredic.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_2804f373a82f003437d4b26c2f957cdf_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_2804f373a82f003437d4b26c2f957cdf_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x180228D30 (--$AtomicUpdate@V_lambda_2804f373a82f003437d4b26c2f957cdf_@@V_lambda_9dfba9af7cc45261ed6c8b6351a.c)
 *     _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x18022A498 (_lambda_9dfba9af7cc45261ed6c8b6351a31a78_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_68eba29428c76272562f2e9fe64a2afe_,_lambda_9dfba9af7cc45261ed6c8b6351a31a78_>(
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
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_2804f373a82f003437d4b26c2f957cdf_,_lambda_9dfba9af7cc45261ed6c8b6351a31a78_>(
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
        lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator()(a4, v12, v13);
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
