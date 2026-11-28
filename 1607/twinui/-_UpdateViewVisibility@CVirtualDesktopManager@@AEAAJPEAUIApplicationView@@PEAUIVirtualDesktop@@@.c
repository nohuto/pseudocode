/*
 * XREFs of ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180147B70
 * Callers:
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180038F50 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900 (--$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180147C60 (-PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ??$_OnViewAdded@V_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@Z @ 0x18054D430 (--$_OnViewAdded@V_lambda_52001a5485bf1d22c4d27e475a0033a9_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     ?OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18054E310 (-OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18054E580 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?ViewVisibilityUpdatedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18054FF30 (-ViewVisibilityUpdatedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18055004C (-_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1805500E0 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z @ 0x1800879F0 (-SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z.c)
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D120 (-IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146C90 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::_UpdateViewVisibility(
        CVirtualDesktopManager *this,
        RTL_SRWLOCK *a2,
        struct IVirtualDesktop *a3)
{
  CVirtualDesktopVisibilityPolicy *v5; // rcx
  __int64 (*v7)(void); // rax
  char IsVisible; // al
  char v9; // si
  _BOOL8 v10; // r8
  __int64 (__fastcall *v11)(__int64, unsigned int, unsigned int); // rax
  int v12; // eax
  unsigned int v13; // edi
  __int64 (__fastcall *v14)(CWin32ApplicationView *, int *); // rax
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v18; // [rsp+40h] [rbp+8h] BYREF

  v5 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 8);
  v7 = *(__int64 (**)(void))(*(_QWORD *)v5 + 24LL);
  if ( (char *)v7 == (char *)CVirtualDesktopVisibilityPolicy::IsVisible )
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v5, a2, a3);
  else
    IsVisible = v7();
  v9 = IsVisible;
  v10 = IsVisible == 0;
  v11 = (__int64 (__fastcall *)(__int64, unsigned int, unsigned int))*((_QWORD *)a2->Ptr + 9);
  if ( v11 == CApplicationViewBase::SetCloak )
    v12 = CApplicationViewBase::SetCloak((__int64)a2, 2u, v10);
  else
    v12 = v11((__int64)a2, 2u, v10);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x205,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
  else
  {
    if ( v9 )
    {
      v14 = (__int64 (__fastcall *)(CWin32ApplicationView *, int *))*((_QWORD *)a2->Ptr + 39);
      if ( v14 == CWin32ApplicationView::IsInHighZOrderBand )
        v15 = CWin32ApplicationView::IsInHighZOrderBand((CWin32ApplicationView *)a2, &v18);
      else
        v15 = v14((CWin32ApplicationView *)a2, &v18);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20E,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v15);
      }
      else if ( v18 )
      {
        (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK *, struct IVirtualDesktop *))(**((_QWORD **)this + 8) + 104LL))(
          *((_QWORD *)this + 8),
          a2,
          a3);
      }
    }
    return 0LL;
  }
}
