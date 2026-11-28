/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18026F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@AEBV_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@Z @ 0x180147900 (--$_OnViewAdded@V_lambda_5f8a16a2d4d773c54eca9497f04f5133_@@@CVirtualDesktopManager@@AEAAJPEAUIA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationView **v10; // [rsp+28h] [rbp-20h]
  struct IVirtualDesktop **v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v13; // [rsp+58h] [rbp+10h] BYREF
  struct IVirtualDesktop *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, struct IVirtualDesktop *))(**((_QWORD **)this + 6) + 32LL))(
          *((_QWORD *)this + 6),
          a3) )
  {
    v4 = -2147024809;
    v5 = 465LL;
    v6 = 2147942487LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v6);
    return v4;
  }
  v10 = &v13;
  *(_QWORD *)v9 = this;
  v11 = &v14;
  v7 = CVirtualDesktopManager::_OnViewAdded<_lambda_5f8a16a2d4d773c54eca9497f04f5133_>(
         (struct IVirtualDesktop **)this,
         v13,
         (_QWORD **)v9);
  v4 = v7;
  if ( v7 < 0 )
  {
    v6 = (unsigned int)v7;
    v5 = 471LL;
    goto LABEL_5;
  }
  return v4;
}
