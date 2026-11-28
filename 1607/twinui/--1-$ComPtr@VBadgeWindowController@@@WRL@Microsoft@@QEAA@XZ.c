/*
 * XREFs of ??1?$ComPtr@VBadgeWindowController@@@WRL@Microsoft@@QEAA@XZ @ 0x180355454
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_BadgeWindowController_IBadgeWindowController_IEnterpriseChromeManagerInternal_____ptr64_&___ptr64_IBadgeWindow_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803552A0 (_Microsoft--WRL--Details--MakeAndInitialize_BadgeWindowController_IBadgeWindowController_IEnterp.c)
 *     _BadgeWindowController::StartCollapseTimer_::_1_::dtor$1 @ 0x180357AF0 (_BadgeWindowController--StartCollapseTimer_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180357490 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@_ea_180357490.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<BadgeWindowController>::~ComPtr<BadgeWindowController>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result);
  }
  return result;
}
