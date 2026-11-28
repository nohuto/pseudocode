/*
 * XREFs of ?GetAssignedDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@PEAPEAUIVirtualDesktop@@@Z @ 0x18054BA10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::GetAssignedDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktopCollection *a3,
        struct IVirtualDesktop **a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 176LL))(a2, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 201LL;
    goto LABEL_3;
  }
  v10 = v13 - *(_QWORD *)&GUID_NULL.Data1;
  if ( v13 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = v14 - *(_QWORD *)GUID_NULL.Data4;
  if ( v10 )
  {
    v11 = v13 - 0x4CF966F2C2DDEA68LL;
    if ( v13 == 0x4CF966F2C2DDEA68LL )
      v11 = v14 + 0x534404FF02E49B7ELL;
    if ( v11 )
    {
      v12 = v13 - 0x4AB24DE3BB64D5B7LL;
      if ( v13 == 0x4AB24DE3BB64D5B7LL )
        v12 = v14 + 0x235851FE89248358LL;
      if ( v12 )
      {
        v6 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *, __int64 *, struct IVirtualDesktop **))(*(_QWORD *)a3 + 88LL))(
               a3,
               &v13,
               a4);
        v7 = v6;
        if ( v6 >= 0 )
          return v7;
        v8 = 203LL;
LABEL_3:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
  }
  return 2147943568LL;
}
