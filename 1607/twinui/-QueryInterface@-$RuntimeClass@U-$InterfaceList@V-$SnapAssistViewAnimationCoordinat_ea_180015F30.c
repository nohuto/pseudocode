/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015F30
 * Callers:
 *     ?Get@?$CWeakReference@UIUnknown@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015D40 (-Get@-$CWeakReference@UIUnknown@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SnapAssistViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@AEBU_GUID@@PEAPEAX@Z @ 0x18001893C (-SnapAssistViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReferenc.c)
 *     ?AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1800408C4 (-AllUpViewInvocationAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PE.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E63D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VMultitaskingViewInvocationAnimationCoordinator@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  void (*v10)(void); // rax
  const GUID *v12; // rcx
  __int64 v13; // r9

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    v10 = *(void (**)(void))(*(_QWORD *)v6 + 8LL);
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4)
      || InlineIsEqualGUID(v7, &GUID_ea7f7ba6_4c6a_4191_9c06_24520bc6be9e) )
    {
      *(_QWORD *)v8 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b) )
        return (unsigned int)-2147467262;
      *(_QWORD *)v8 = v13 + 8;
    }
    v10 = *(void (**)(void))(**(_QWORD **)v8 + 8LL);
  }
  v10();
  return v3;
}
