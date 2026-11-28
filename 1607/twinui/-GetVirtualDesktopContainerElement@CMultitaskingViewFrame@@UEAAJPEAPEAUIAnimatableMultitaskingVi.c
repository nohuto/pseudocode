/*
 * XREFs of ?GetVirtualDesktopContainerElement@CMultitaskingViewFrame@@UEAAJPEAPEAUIAnimatableMultitaskingViewElement@@@Z @ 0x1800157B0
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UIVirtualDesktopBarElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023850 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$I_ea_180023850.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrame::GetVirtualDesktopContainerElement(
        CMultitaskingViewFrame *this,
        struct IAnimatableMultitaskingViewElement **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, struct IAnimatableMultitaskingViewElement **); // rcx
  __int64 (__fastcall *v4)(_QWORD, GUID *, struct IAnimatableMultitaskingViewElement **); // rax
  int Interface; // eax
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( !*((_QWORD *)this + 316) )
    return 2147943568LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IAnimatableMultitaskingViewElement **))*((_QWORD *)this + 316);
  v4 = **v3;
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopBarElement,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v3,
                  &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861,
                  a2);
  else
    Interface = v4(v3, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, a2);
  v6 = Interface;
  if ( Interface < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x298,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)(unsigned int)Interface,
      v7);
  return v6;
}
