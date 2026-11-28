/*
 * XREFs of ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180147450
 * Callers:
 *     ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180147C60 (-PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?GetVirtualDesktopId@CApplicationViewBase@@UEAAJPEAU_GUID@@@Z @ 0x180087B30 (-GetVirtualDesktopId@CApplicationViewBase@@UEAAJPEAU_GUID@@@Z.c)
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D120 (-IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D3B0 (-GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ?GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z @ 0x18009F2E0 (-GetShowInSwitchers@CWinRTApplicationView@@UEAAJPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x180148360 (-FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CVirtualDesktopVisibilityPolicy::IsOrphanedView(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktopCollection *a3)
{
  __int64 (__fastcall *v5)(RTL_SRWLOCK *, int *); // rax
  int ShowInSwitchers; // eax
  char v7; // bl
  __int64 (__fastcall *v8)(CWin32ApplicationView *, int *); // rax
  int v9; // eax
  __int64 (__fastcall *v10)(struct _GUID *, struct _GUID *); // rax
  int VirtualDesktopId; // eax
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(CVirtualDesktopCollection *__hidden, const struct _GUID *, struct IVirtualDesktop **); // rax
  int Desktop; // eax
  __int64 v16; // rax
  int v17; // [rsp+20h] [rbp-30h] BYREF
  int v18; // [rsp+24h] [rbp-2Ch] BYREF
  struct IVirtualDesktop *v19[2]; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v20; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v19[1] = (struct IVirtualDesktop *)-2LL;
  v5 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, int *))(*(_QWORD *)a2 + 192LL);
  if ( (char *)v5 == (char *)CWin32ApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(a2, &v17);
  }
  else if ( v5 == CWinRTApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWinRTApplicationView::GetShowInSwitchers((RTL_SRWLOCK *)a2, &v17);
  }
  else
  {
    ShowInSwitchers = v5((RTL_SRWLOCK *)a2, &v17);
  }
  v7 = 0;
  if ( ShowInSwitchers < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAD,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)ShowInSwitchers);
  }
  else if ( !v17 )
  {
    return 0;
  }
  v8 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 312LL);
  if ( v8 == CWin32ApplicationView::IsInHighZOrderBand )
    v9 = CWin32ApplicationView::IsInHighZOrderBand(a2, &v18);
  else
    v9 = v8(a2, &v18);
  if ( v9 >= 0 )
  {
    if ( !v18 )
      goto LABEL_9;
    return 0;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xAE,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)(unsigned int)v9);
LABEL_9:
  v10 = *(__int64 (__fastcall **)(struct _GUID *, struct _GUID *))(*(_QWORD *)a2 + 176LL);
  if ( v10 == CApplicationViewBase::GetVirtualDesktopId )
    VirtualDesktopId = CApplicationViewBase::GetVirtualDesktopId((struct _GUID *)a2, &v20);
  else
    VirtualDesktopId = v10((struct _GUID *)a2, &v20);
  if ( VirtualDesktopId < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB3,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)VirtualDesktopId);
    return 1;
  }
  else
  {
    v19[0] = 0LL;
    v12 = *(_QWORD *)&v20.Data1 - 0x4CF966F2C2DDEA68LL;
    if ( *(_QWORD *)&v20.Data1 == 0x4CF966F2C2DDEA68LL )
      v12 = *(_QWORD *)v20.Data4 + 0x534404FF02E49B7ELL;
    if ( v12 )
    {
      v16 = *(_QWORD *)&v20.Data1 - 0x4AB24DE3BB64D5B7LL;
      if ( *(_QWORD *)&v20.Data1 == 0x4AB24DE3BB64D5B7LL )
        v16 = *(_QWORD *)v20.Data4 + 0x235851FE89248358LL;
      if ( v16 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v19);
        v13 = *(__int64 (__fastcall **)(CVirtualDesktopCollection *__hidden, const struct _GUID *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 88LL);
        if ( v13 == CVirtualDesktopCollection::FindDesktop )
          Desktop = CVirtualDesktopCollection::FindDesktop(a3, &v20, v19);
        else
          Desktop = v13(a3, &v20, v19);
        if ( Desktop < 0 )
          v7 = 1;
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)v19);
    return v7;
  }
}
