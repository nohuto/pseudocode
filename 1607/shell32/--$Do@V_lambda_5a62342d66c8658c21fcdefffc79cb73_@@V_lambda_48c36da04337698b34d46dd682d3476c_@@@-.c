/*
 * XREFs of ??$Do@V_lambda_5a62342d66c8658c21fcdefffc79cb73_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@?$InvalidationChecker@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_5a62342d66c8658c21fcdefffc79cb73_@@AEBV_lambda_48c36da04337698b34d46dd682d3476c_@@@Z @ 0x18054A77C
 * Callers:
 *     ?MoveNext@?$SimpleVectorIterator@W4NetworkMediaType@UX@Networking@Windows@@V?$Vector@W4NetworkMediaType@UX@Networking@Windows@@U?$DefaultEqualityPredicate@W4NetworkMediaType@UX@Networking@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@U?$DefaultVectorOptions@W4NetworkMediaType@UX@Networking@Windows@@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4NetworkMediaType@UX@Networking@Windows@@@6784@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z @ 0x18054BAB0 (-MoveNext@-$SimpleVectorIterator@W4NetworkMediaType@UX@Networking@Windows@@V-$Vector@W4NetworkMe.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_e544b0ac090eb73e4513ada159426efe_@@V_lambda_48c36da04337698b34d46dd682d3476c_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_e544b0ac090eb73e4513ada159426efe_@@AEBV_lambda_48c36da04337698b34d46dd682d3476c_@@@Z @ 0x18054A4C0 (--$AtomicUpdate@V_lambda_e544b0ac090eb73e4513ada159426efe_@@V_lambda_48c36da04337698b34d46dd682d.c)
 *     _lambda_e544b0ac090eb73e4513ada159426efe_::operator() @ 0x18054AEB4 (_lambda_e544b0ac090eb73e4513ada159426efe_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<enum Windows::Networking::UX::NetworkMediaType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Networking::UX::NetworkMediaType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::Networking::UX::NetworkMediaType>>,XWinRT::IntVersionTag>::Do<_lambda_5a62342d66c8658c21fcdefffc79cb73_,_lambda_48c36da04337698b34d46dd682d3476c_>(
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
      v12 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_e544b0ac090eb73e4513ada159426efe_,_lambda_48c36da04337698b34d46dd682d3476c_>(
              (volatile signed __int32 *)(v8 + 40),
              (__int64)v14,
              v10);
    else
      v12 = lambda_e544b0ac090eb73e4513ada159426efe_::operator()(v14, *(unsigned int *)(v8 + 40), v8 + 40);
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
