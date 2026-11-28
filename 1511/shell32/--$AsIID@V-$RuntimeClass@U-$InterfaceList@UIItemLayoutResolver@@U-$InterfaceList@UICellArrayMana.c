/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1805BC844
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805BD0B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceL_ea_1805BD0B0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1805BCFB4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIGroupBo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemLayoutResolver,Microsoft::WRL::Details::InterfaceList<ICellArrayManagerCallback,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  int CanCastTo; // esi
  __int64 v9; // r9

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v4, &GUID_b86bf953_828b_4f3d_987b_04a5601b23cf)
      || (a1 += 8LL, InlineIsEqualGUID(v6, &GUID_da5ab758_b158_4490_963c_87916bd8049a)) )
    {
      *v7 = a1;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                    a1 + 8,
                    v9);
      if ( CanCastTo < 0 )
        return (unsigned int)CanCastTo;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
