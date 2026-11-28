/*
 * XREFs of ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180147EB0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18026F0A0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     SHIsSameObject_2 @ 0x18003955C (SHIsSameObject_2.c)
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x1800879F0 (-SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 *     ?GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x18009D030 (-GetRootSwitchableOwner@CWin32ApplicationView@@UEAAJPEAPEAUIApplicationView@@@Z.c)
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D120 (-IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetApplication@CDragVisual@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EE90 (-GetApplication@CDragVisual@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146C90 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147180 (-OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PE.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_5f8a16a2d4d773c54eca9497f04f5133_::operator() @ 0x180277A68 (_lambda_5f8a16a2d4d773c54eca9497f04f5133_--operator().c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1805500E0 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::_OnViewAdded<_lambda_5f8a16a2d4d773c54eca9497f04f5133_>(
        struct IVirtualDesktop **this,
        struct IApplicationView *a2,
        _QWORD **a3)
{
  __int64 (__fastcall *v6)(CWin32ApplicationView *, struct IApplicationView **); // rax
  int RootSwitchableOwner; // eax
  CVirtualDesktopVisibilityPolicy *v8; // rcx
  struct IVirtualDesktopCollection *v9; // r9
  struct IVirtualDesktop *v10; // r8
  struct _GUID *v11; // rdx
  __int64 (__fastcall *v12)(CVirtualDesktopVisibilityPolicy *, struct _GUID *, struct IVirtualDesktop *, struct IVirtualDesktopCollection *); // rax
  int v13; // eax
  int v14; // ebx
  struct IVirtualDesktop *v15; // r15
  CVirtualDesktopVisibilityPolicy *v16; // rcx
  bool (__fastcall *v17)(CVirtualDesktopVisibilityPolicy *, RTL_SRWLOCK *, struct IVirtualDesktop *); // rax
  bool IsVisible; // al
  bool v19; // r14
  _BOOL8 v20; // r8
  __int64 (__fastcall *v21)(__int64, unsigned int, unsigned int); // rax
  int v22; // eax
  __int64 (__fastcall *v23)(CWin32ApplicationView *, int *); // rax
  int v24; // eax
  struct IImmersiveApplication *v25; // rcx
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int updated; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v35; // [rsp+78h] [rbp+38h] BYREF
  struct IImmersiveApplication *v36; // [rsp+88h] [rbp+48h] BYREF

  v36 = 0LL;
  v6 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IApplicationView **))(*(_QWORD *)a2 + 336LL);
  if ( v6 == CWin32ApplicationView::GetRootSwitchableOwner )
  {
    RootSwitchableOwner = CWin32ApplicationView::GetRootSwitchableOwner(a2, &v36);
  }
  else if ( v6 == CDragVisual::GetApplication )
  {
    RootSwitchableOwner = CDragVisual::GetApplication(a2, &v36);
  }
  else
  {
    RootSwitchableOwner = v6(a2, &v36);
  }
  if ( RootSwitchableOwner >= 0 )
  {
    if ( (unsigned int)SHIsSameObject_2((struct IUnknown *)v36, (struct IUnknown *)a2) )
    {
      v27 = lambda_5f8a16a2d4d773c54eca9497f04f5133_::operator()(a3);
      v14 = v27;
      if ( v27 >= 0 )
      {
        updated = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, a2, this[13]);
        v14 = updated;
        if ( updated >= 0 )
        {
          v31 = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree((CVirtualDesktopManager *)this, a2);
          v14 = v31;
          if ( v31 >= 0 )
            goto LABEL_20;
          v28 = (unsigned int)v31;
          v29 = 442LL;
        }
        else
        {
          v28 = (unsigned int)updated;
          v29 = 441LL;
        }
      }
      else
      {
        v28 = (unsigned int)v27;
        v29 = 440LL;
      }
    }
    else
    {
      v32 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, struct IApplicationView *, struct IImmersiveApplication *))(*(_QWORD *)this[8] + 96LL))(
              this[8],
              a2,
              v36);
      v14 = v32;
      if ( v32 >= 0 )
      {
        v33 = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, a2, this[13]);
        v14 = v33;
        if ( v33 >= 0 )
          goto LABEL_20;
        v28 = (unsigned int)v33;
        v29 = 448LL;
      }
      else
      {
        v28 = (unsigned int)v32;
        v29 = 447LL;
      }
    }
    goto LABEL_46;
  }
  v8 = (CVirtualDesktopVisibilityPolicy *)(*a3)[8];
  v9 = (struct IVirtualDesktopCollection *)(*a3)[6];
  v10 = (struct IVirtualDesktop *)*a3[2];
  v11 = (struct _GUID *)*a3[1];
  v12 = *(__int64 (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct _GUID *, struct IVirtualDesktop *, struct IVirtualDesktopCollection *))(*(_QWORD *)v8 + 56LL);
  if ( v12 == CVirtualDesktopVisibilityPolicy::OnViewAdded )
    v13 = CVirtualDesktopVisibilityPolicy::OnViewAdded(v8, v11, v10, v9);
  else
    v13 = v12(v8, v11, v10, v9);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v13);
    v29 = 453LL;
LABEL_45:
    v28 = (unsigned int)v14;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v28);
    goto LABEL_20;
  }
  v15 = this[13];
  v16 = this[8];
  v17 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *, RTL_SRWLOCK *, struct IVirtualDesktop *))(*(_QWORD *)v16 + 24LL);
  if ( v17 == CVirtualDesktopVisibilityPolicy::IsVisible )
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v16, (RTL_SRWLOCK *)a2, v15);
  else
    IsVisible = v17(v16, (RTL_SRWLOCK *)a2, v15);
  v19 = IsVisible;
  v20 = !IsVisible;
  v21 = *(__int64 (__fastcall **)(__int64, unsigned int, unsigned int))(*(_QWORD *)a2 + 72LL);
  if ( v21 == CApplicationViewBase::SetCloak )
    v22 = CApplicationViewBase::SetCloak((__int64)a2, 2u, v20);
  else
    v22 = v21((__int64)a2, 2u, v20);
  v14 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x205,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v22);
  }
  else
  {
    if ( v19 )
    {
      v23 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 312LL);
      if ( v23 == CWin32ApplicationView::IsInHighZOrderBand )
        v24 = CWin32ApplicationView::IsInHighZOrderBand(a2, &v35);
      else
        v24 = v23(a2, &v35);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20E,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v24);
      }
      else if ( v35 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktop *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)this[8] + 104LL))(
          this[8],
          a2,
          v15);
      }
    }
    v14 = 0;
  }
  if ( v14 < 0 )
  {
    v29 = 454LL;
    goto LABEL_45;
  }
LABEL_20:
  v25 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)v14;
}
