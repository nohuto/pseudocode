/*
 * XREFs of _lambda_dc16084dfc0062696b6514d2dd639d24_::__lambda_dc16084dfc0062696b6514d2dd639d24_ @ 0x18035541C
 * Callers:
 *     ??_E?$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180355690 (--_E-$CTaskWrapper@AEAV_lambda_dc16084dfc0062696b6514d2dd639d24_@@@ComTaskPool@Internal@Windows@.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x180357978 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     _BadgeWindowController::StartCollapseTimer_::_1_::dtor$3 @ 0x180357B08 (_BadgeWindowController--StartCollapseTimer_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBadgeWindowController@@U?$InterfaceList@UIBadgeWindowInteractionHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180357490 (-Release@-$RuntimeClass@U-$InterfaceList@UIBadgeWindowController@@U-$InterfaceList@_ea_180357490.c)
 */

__int64 __fastcall lambda_dc16084dfc0062696b6514d2dd639d24_::__lambda_dc16084dfc0062696b6514d2dd639d24_(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(a1 + 4);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  }
  return result;
}
