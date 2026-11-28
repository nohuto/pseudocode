/*
 * XREFs of _lambda_530d78bd219a8b1777c6385bffebc89e_::operator() @ 0x18047FCC8
 * Callers:
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z @ 0x18047FF30 (-GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_530d78bd219a8b1777c6385bffebc89e_::operator()(IApplicationView *pView, IAppLayoutItem *a2)
{
  HRESULT v4; // esi
  unsigned int v5; // edx
  Microsoft::WRL::ComPtr<IApplicationView> *v7; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int fShowInSwitchers; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 ullNewFocusViewActivation; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 ullViewActivation; // [rsp+58h] [rbp+20h] BYREF

  v4 = ((__int64 (__fastcall *)(IAppLayoutItem *, int *))a2->__vftable[2].QueryInterface)(a2, &fShowInSwitchers);
  if ( v4 < 0 )
  {
    v5 = 95;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      v4);
    return (unsigned int)v4;
  }
  if ( fShowInSwitchers
    && (*(unsigned __int8 (__fastcall **)(HRESULT (__fastcall *)(IApplicationView *), IAppLayoutItem *, _QWORD))(*(_QWORD *)pView->SetFocus + 24LL))(
         pView->SetFocus,
         a2,
         pView[1].QueryInterface) )
  {
    v7 = (Microsoft::WRL::ComPtr<IApplicationView> *)((*(unsigned __int8 (__fastcall **)(HRESULT (__fastcall *)(IApplicationView *), IAppLayoutItem *, _QWORD))(*(_QWORD *)pView->SetFocus + 120LL))(
                                                        pView->SetFocus,
                                                        a2,
                                                        0LL)
                                                    ? pView[2].__vftable
                                                    : pView[3].__vftable);
    if ( !v7->ptr_ )
      goto LABEL_15;
    v4 = v7->ptr_->GetLastActivationTimestamp(v7->ptr_, &ullNewFocusViewActivation);
    if ( v4 < 0 )
    {
      v5 = 107;
      goto LABEL_3;
    }
    v4 = a2->__vftable[1].GetMinWidth(a2, (const LAYOUT_ENVIRONMENT_DETAILS *)&ullViewActivation);
    if ( v4 < 0 )
    {
      v5 = 110;
      goto LABEL_3;
    }
    if ( ullViewActivation > ullNewFocusViewActivation )
LABEL_15:
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v7, a2);
  }
  return 0LL;
}
