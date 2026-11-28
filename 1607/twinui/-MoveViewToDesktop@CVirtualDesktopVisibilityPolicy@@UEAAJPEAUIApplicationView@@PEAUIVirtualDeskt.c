/*
 * XREFs of ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146FF0
 * Callers:
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z @ 0x180147420 (-OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z @ 0x180087BD0 (-SetVirtualDesktopId@CApplicationViewBase@@UEAAJAEBU_GUID@@@Z.c)
 *     ?IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z @ 0x18009D120 (-IsInHighZOrderBand@CWin32ApplicationView@@UEAAJPEAH@Z.c)
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1800BCEE0 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopVisibilityPolicy::MoveViewToDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  __int64 (__fastcall *v6)(CWin32ApplicationView *, int *); // rax
  int v7; // eax
  __int64 (__fastcall *v8)(struct _GUID *, const struct _GUID *); // rax
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, __int64); // rax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // edi
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int v22[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h]
  int *v24; // [rsp+30h] [rbp-20h]
  struct _GUID v25; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v23 = -2LL;
  v6 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 312LL);
  if ( v6 == CWin32ApplicationView::IsInHighZOrderBand )
    v7 = CWin32ApplicationView::IsInHighZOrderBand(a2, v22);
  else
    v7 = v6(a2, v22);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v7);
  }
  else if ( v22[0] )
  {
    v15 = -2147024809;
    v19 = 105LL;
    goto LABEL_19;
  }
  v25 = GUID_NULL;
  if ( a3 )
  {
    v17 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, struct _GUID *))(*(_QWORD *)a3 + 32LL))(a3, &v25);
    v10 = v17;
    if ( v17 < 0 )
    {
      v20 = (unsigned int)v17;
      v21 = 111LL;
      goto LABEL_24;
    }
    v18 = *(_QWORD *)&v25.Data1 - 0x4658059A45DB96FFLL;
    if ( *(_QWORD *)&v25.Data1 == 0x4658059A45DB96FFLL )
      v18 = *(_QWORD *)v25.Data4 - 0x1012647F7CCD4687LL;
    if ( !v18 )
    {
      v15 = -2147024809;
      v19 = 115LL;
      goto LABEL_19;
    }
  }
  v8 = *(__int64 (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)a2 + 184LL);
  if ( v8 == CApplicationViewBase::SetVirtualDesktopId )
    v9 = CApplicationViewBase::SetVirtualDesktopId((struct _GUID *)a2, &v25);
  else
    v9 = v8((struct _GUID *)a2, &v25);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = *((_QWORD *)this + 2);
    v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 56LL);
    if ( v12 == VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged )
    {
      v24 = v22;
      *(_QWORD *)v22 = a2;
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
      v14 = CVirtualDesktopNotifications::_QueueNotification<IApplicationView>(v11 - 8, v13, v22);
    }
    else
    {
      v14 = v12(*((_QWORD *)this + 2), (__int64)a2);
    }
    v15 = v14;
    if ( v14 >= 0 )
      return v15;
    v19 = 120LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)v15);
    return v15;
  }
  v20 = (unsigned int)v9;
  v21 = 119LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)v20);
  return v10;
}
