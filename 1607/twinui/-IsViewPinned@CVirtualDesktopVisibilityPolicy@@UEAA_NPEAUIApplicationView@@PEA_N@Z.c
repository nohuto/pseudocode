/*
 * XREFs of ?IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z @ 0x180146BA0
 * Callers:
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146330 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetVirtualDesktopId@CApplicationViewBase@@UEAAJPEAU_GUID@@@Z @ 0x180087B30 (-GetVirtualDesktopId@CApplicationViewBase@@UEAAJPEAU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsViewPinned(
        CVirtualDesktopVisibilityPolicy *this,
        struct _GUID *a2,
        bool *a3)
{
  char v4; // bl
  __int64 (__fastcall *v5)(struct _GUID *, struct _GUID *); // rax
  int VirtualDesktopId; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _GUID v13; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  if ( a3 )
    *a3 = 0;
  *(_QWORD *)&v13.Data1 = 0LL;
  *(_QWORD *)v13.Data4 = 0LL;
  v5 = *(__int64 (__fastcall **)(struct _GUID *, struct _GUID *))(*(_QWORD *)&a2->Data1 + 176LL);
  if ( v5 == CApplicationViewBase::GetVirtualDesktopId )
    VirtualDesktopId = CApplicationViewBase::GetVirtualDesktopId(a2, &v13);
  else
    VirtualDesktopId = v5(a2, &v13);
  if ( VirtualDesktopId < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10F,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)VirtualDesktopId);
    v8 = *(_QWORD *)v13.Data4;
    v7 = *(_QWORD *)&v13.Data1;
  }
  else
  {
    v7 = *(_QWORD *)&v13.Data1;
    v8 = *(_QWORD *)v13.Data4;
    v9 = *(_QWORD *)&v13.Data1 - 0x4AB24DE3BB64D5B7LL;
    if ( *(_QWORD *)&v13.Data1 == 0x4AB24DE3BB64D5B7LL )
      v9 = *(_QWORD *)v13.Data4 + 0x235851FE89248358LL;
    if ( a3 )
      *a3 = v9 == 0;
  }
  v10 = v7 - 0x4CF966F2C2DDEA68LL;
  if ( v7 == 0x4CF966F2C2DDEA68LL )
    v10 = v8 + 0x534404FF02E49B7ELL;
  if ( !v10 )
    return 1;
  v11 = v7 - 0x4AB24DE3BB64D5B7LL;
  if ( !v11 )
    v11 = v8 + 0x235851FE89248358LL;
  if ( !v11 )
    return 1;
  return v4;
}
