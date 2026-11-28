/*
 * XREFs of ??$Do@V_lambda_57066d854574134608ed42ca19ef7f2d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_57066d854574134608ed42ca19ef7f2d_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z @ 0x18033A4D0
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAI@Z @ 0x18033E060 (-GetMany@-$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ??$AtomicUpdate@V_lambda_1362397c3978237cb50d4992c5cbd7ab_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_1362397c3978237cb50d4992c5cbd7ab_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z @ 0x1802C5958 (--$AtomicUpdate@V_lambda_1362397c3978237cb50d4992c5cbd7ab_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1.c)
 *     _lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator() @ 0x180330C54 (_lambda_25cea832f8d4e6daf65d81467a74d0c7_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>,XWinRT::IntVersionTag>::Do<_lambda_57066d854574134608ed42ca19ef7f2d_,_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_>(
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
    v11 = XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_1362397c3978237cb50d4992c5cbd7ab_,_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_>(
            (volatile signed __int32 *)(v8 + 64),
            (__int64)v13,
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
        lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(a4);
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
