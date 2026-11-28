/*
 * XREFs of ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18054BB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180146C90 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CVirtualDesktopVisibilityPolicy::IsVisibleOnlyOnDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        RTL_SRWLOCK *a2,
        struct IVirtualDesktop *a3)
{
  __int64 (__fastcall **Ptr)(RTL_SRWLOCK *, _DWORD *); // rax
  int v7; // eax
  __int64 (__fastcall **v8)(RTL_SRWLOCK *, _DWORD *); // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h]
  _QWORD v20[2]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  Ptr = (__int64 (__fastcall **)(RTL_SRWLOCK *, _DWORD *))a2->Ptr;
  v16 = 0;
  v7 = Ptr[24](a2, &v16);
  if ( v7 >= 0 )
  {
    if ( !v16 )
      return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v7);
  }
  v8 = (__int64 (__fastcall **)(RTL_SRWLOCK *, _DWORD *))a2->Ptr;
  v17 = 0;
  v9 = v8[39](a2, &v17);
  if ( v9 >= 0 )
  {
    if ( v17 )
      return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v9);
  }
  v10 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, _QWORD *))(*(_QWORD *)a3 + 32LL))(a3, v20);
  if ( v10 >= 0 )
  {
    v11 = v20[0] - 0x4658059A45DB96FFLL;
    if ( v20[0] == 0x4658059A45DB96FFLL )
      v11 = v20[1] - 0x1012647F7CCD4687LL;
    if ( !v11 )
      return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v10);
  }
  v12 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))a2->Ptr + 22))(a2, &v18);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v12);
    return CVirtualDesktopVisibilityPolicy::IsVisible(this, a2, a3);
  }
  v13 = v18 - 0x4CF966F2C2DDEA68LL;
  if ( v18 == 0x4CF966F2C2DDEA68LL )
    v13 = v19 + 0x534404FF02E49B7ELL;
  if ( v13 )
  {
    v14 = v18 - 0x4AB24DE3BB64D5B7LL;
    if ( v18 == 0x4AB24DE3BB64D5B7LL )
      v14 = v19 + 0x235851FE89248358LL;
    if ( v14 )
      return CVirtualDesktopVisibilityPolicy::IsVisible(this, a2, a3);
  }
  return 0;
}
