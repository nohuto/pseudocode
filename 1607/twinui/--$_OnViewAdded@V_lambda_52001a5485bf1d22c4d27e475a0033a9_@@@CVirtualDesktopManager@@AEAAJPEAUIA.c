/*
 * XREFs of ??$_OnViewAdded@V_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@Z @ 0x18054D430
 * Callers:
 *     ?OnPinnedViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18054E2C0 (-OnPinnedViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     SHIsSameObject_2 @ 0x18003955C (SHIsSameObject_2.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_52001a5485bf1d22c4d27e475a0033a9_::operator() @ 0x18054D63C (_lambda_52001a5485bf1d22c4d27e475a0033a9_--operator().c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1805500E0 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::_OnViewAdded<_lambda_52001a5485bf1d22c4d27e475a0033a9_>(
        struct IVirtualDesktop **this,
        RTL_SRWLOCK *a2,
        __int64 a3)
{
  int updated; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v11);
  if ( (*((int (__fastcall **)(RTL_SRWLOCK *, struct IUnknown **))a2->Ptr + 42))(a2, &v11) < 0 )
  {
    updated = lambda_52001a5485bf1d22c4d27e475a0033a9_::operator()(a3);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 453LL;
      goto LABEL_17;
    }
    updated = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, a2, this[13]);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 454LL;
      goto LABEL_17;
    }
  }
  else if ( (unsigned int)SHIsSameObject_2(v11, (struct IUnknown *)a2) )
  {
    updated = lambda_52001a5485bf1d22c4d27e475a0033a9_::operator()(a3);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 440LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)updated);
      goto LABEL_18;
    }
    updated = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, a2, this[13]);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 441LL;
      goto LABEL_17;
    }
    updated = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(
                (CVirtualDesktopManager *)this,
                (struct IApplicationView *)a2);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 442LL;
      goto LABEL_17;
    }
  }
  else
  {
    updated = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, RTL_SRWLOCK *, struct IUnknown *))(*(_QWORD *)this[8] + 96LL))(
                this[8],
                a2,
                v11);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 447LL;
      goto LABEL_17;
    }
    updated = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, a2, this[13]);
    v7 = updated;
    if ( updated < 0 )
    {
      v8 = 448LL;
      goto LABEL_17;
    }
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v11);
  return v7;
}
