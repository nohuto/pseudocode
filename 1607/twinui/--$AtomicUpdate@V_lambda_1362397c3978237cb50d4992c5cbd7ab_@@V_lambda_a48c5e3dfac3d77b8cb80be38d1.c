/*
 * XREFs of ??$AtomicUpdate@V_lambda_1362397c3978237cb50d4992c5cbd7ab_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_1362397c3978237cb50d4992c5cbd7ab_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z @ 0x1802C5958
 * Callers:
 *     ??$Do@V_lambda_93ca936718de5424e2363578205d3f8f_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@?$InvalidationChecker@V?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAVJumpListItem@StartScreen@UI@Windows@@U?$DefaultEqualityPredicate@PEAVJumpListItem@StartScreen@UI@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVJumpListItem@StartScreen@UI@Windows@@@6784@U?$VectorOptions@PEAVJumpListItem@StartScreen@UI@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEBV_lambda_93ca936718de5424e2363578205d3f8f_@@AEBV_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@Z @ 0x1802C6114 (--$Do@V_lambda_93ca936718de5424e2363578205d3f8f_@@V_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_@@@-.c)
 *     ??$Do@V_lambda_57066d854574134608ed42ca19ef7f2d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@?$InvalidationChecker@V?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@AEBV_lambda_57066d854574134608ed42ca19ef7f2d_@@AEBV_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@Z @ 0x18033A4D0 (--$Do@V_lambda_57066d854574134608ed42ca19ef7f2d_@@V_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@@-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator() @ 0x180330C54 (_lambda_25cea832f8d4e6daf65d81467a74d0c7_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate<_lambda_1362397c3978237cb50d4992c5cbd7ab_,_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_>(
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
    lambda_25cea832f8d4e6daf65d81467a74d0c7_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
