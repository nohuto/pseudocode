/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180170730
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800A0690 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800A0CE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800A1AF0 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A2480 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800A29D0 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z @ 0x1800A4350 (-GetFocus@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderFragment@@@Z.c)
 *     ??1CSwitchItemElement@@UEAA@XZ @ 0x1800A7950 (--1CSwitchItemElement@@UEAA@XZ.c)
 *     ??$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUThumbnailSizeMetrics@@AEBQEAUISwitchThumbnailFactory@@AEBQEAUISwitchItem@@@Z @ 0x180170368 (--$MakeAndInitialize@VSwitchItemThumbnailElement@@UIMultitaskingViewElement@@AEBUThumbnailSizeMe.c)
 *     ?GetFocusedDescendant@ElementHelpers@@YA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z @ 0x180170448 (-GetFocusedDescendant@ElementHelpers@@YA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@P.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBAA@EAAKXZ @ 0x1801E6650 (-Release@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UI_ea_1801E6650.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WPI@EAAKXZ @ 0x1801E6660 (-Release@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UI_ea_1801E6660.c)
 * Callees:
 *     ??_ESwitchItemThumbnailElement@@UEAAPEAXI@Z @ 0x1800ADEC0 (--_ESwitchItemThumbnailElement@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  SwitchItemThumbnailElement *v3; // r10
  SwitchItemThumbnailElement *(__fastcall *v4)(SwitchItemThumbnailElement *, char); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 268), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(SwitchItemThumbnailElement *(__fastcall **)(SwitchItemThumbnailElement *, char))(*(_QWORD *)v3 + 656LL);
      if ( v4 == SwitchItemThumbnailElement::`vector deleting destructor' )
        SwitchItemThumbnailElement::`vector deleting destructor'(v3, v2 + 1);
      else
        v4(v3, v2 + 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
