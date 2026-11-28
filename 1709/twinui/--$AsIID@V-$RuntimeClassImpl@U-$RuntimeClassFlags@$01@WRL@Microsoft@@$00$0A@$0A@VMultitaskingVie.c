/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VMultitaskingViewInvocationAnimationCoordinator@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VMultitaskingViewInvocationAnimationCoordinator@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9458
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VMultitaskingViewInvocationAnimationCoordinator@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802F96E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802F96E0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,MultitaskingViewInvocationAnimationCoordinator>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator> > *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  const _GUID *v9; // rcx
  int v10; // ebx
  __int64 v11; // r9

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4)
    || InlineIsEqualGUID(v6, &GUID_ea7f7ba6_4c6a_4191_9c06_24520bc6be9e) )
  {
    *v7 = v8;
  }
  else
  {
    if ( !InlineIsEqualGUID(v9, &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b) )
    {
      v10 = -2147467262;
      goto LABEL_9;
    }
    *v7 = v11 + 8;
  }
  v10 = 0;
LABEL_9:
  if ( v10 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v10;
}
