/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1805BCFB4
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805BC844 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UICellArrayMana.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( InlineIsEqualGUID(a2, &GUID_7749f118_6f2a_4fb7_b84d_eef688cbd0e6) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_aa22a8ff_a704_4ea8_82b5_3c51d9dd3b3c) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_6f13ad3b_7bf5_4ba5_b676_87f3ad61ae04) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
