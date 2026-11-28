/*
 * XREFs of ?UnpinView@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18054BE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::UnpinView(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r9
  _QWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, _QWORD *))(*(_QWORD *)a3 + 32LL))(a3, v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 281LL;
LABEL_11:
    v9 = (unsigned int)v5;
    goto LABEL_12;
  }
  v8 = v11[0] - 0x4658059A45DB96FFLL;
  if ( v11[0] == 0x4658059A45DB96FFLL )
    v8 = v11[1] - 0x1012647F7CCD4687LL;
  if ( !v8 )
  {
    v6 = -2147024809;
    v7 = 285LL;
    v9 = 2147942487LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)v9);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 184LL))(a2, v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 288LL;
    goto LABEL_11;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 2) + 56LL))(
         *((_QWORD *)this + 2),
         a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 289LL;
    goto LABEL_11;
  }
  return v6;
}
