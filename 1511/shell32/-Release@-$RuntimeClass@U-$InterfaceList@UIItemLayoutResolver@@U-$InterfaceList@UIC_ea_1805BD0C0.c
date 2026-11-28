/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805BD0C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180186650 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UICellArrayManag.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180186660 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UIC_ea_180186660.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180186670 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UIC_ea_180186670.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemLayoutResolver@@U?$InterfaceList@UICellArrayManagerCallback@@U?$InterfaceList@UIGroupBoundsChangeNotification@@U?$InterfaceList@UILayoutHitTest@@U?$InterfaceList@UIItemLayoutResolverInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180186680 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemLayoutResolver@@U-$InterfaceList@UIC_ea_180186680.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemLayoutResolver,Microsoft::WRL::Details::InterfaceList<ICellArrayManagerCallback,Microsoft::WRL::Details::InterfaceList<IGroupBoundsChangeNotification,Microsoft::WRL::Details::InterfaceList<ILayoutHitTest,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverInternal,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 288LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
