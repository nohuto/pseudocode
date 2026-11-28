/*
 * XREFs of ?GetRootSwitchableOwnerOrSelf@ApplicationViewHelpers@@YAXPEAUIApplicationView@@PEAPEAU2@@Z @ 0x18004261C
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180059658 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18005A360 (-HandleSwitchToView@TabletModePositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetApplication@CDragVisual@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EE90 (-GetApplication@CDragVisual@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ApplicationViewHelpers::GetRootSwitchableOwnerOrSelf(
        ApplicationViewHelpers *this,
        struct IImmersiveApplication **a2,
        struct IApplicationView **a3)
{
  __int64 (__fastcall *v5)(CDragVisual *__hidden, struct IImmersiveApplication **); // rax
  int Application; // eax
  __int64 (__fastcall *v7)(ApplicationViewHelpers *, GUID *, struct IImmersiveApplication **); // rax
  int Interface; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(__int64 (__fastcall **)(CDragVisual *__hidden, struct IImmersiveApplication **))(*(_QWORD *)this + 336LL);
  if ( v5 == CDragVisual::GetApplication )
    Application = CDragVisual::GetApplication(this, a2);
  else
    Application = ((__int64 (__fastcall *)(ApplicationViewHelpers *, struct IImmersiveApplication **, struct IApplicationView **))v5)(
                    this,
                    a2,
                    a3);
  if ( Application < 0 )
  {
    v7 = **(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, struct IImmersiveApplication **))this;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    this,
                    &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                    a2);
    else
      Interface = v7(this, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, a2);
    if ( Interface < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)Interface,
        v9);
  }
}
